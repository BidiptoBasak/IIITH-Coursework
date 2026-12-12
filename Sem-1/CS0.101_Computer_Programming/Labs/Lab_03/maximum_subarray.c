#include <stdio.h>

int main(void) {
    int n, value;
    if (scanf("%d %d", &n, &value) != 2 || n < 1) {
        return 1;
    }

    int sum = value;
    int best = value;
    for (int i = 1; i < n; i++) {
        if (scanf("%d", &value) != 1) {
            return 1;
        }

        if (sum < 0) {
            sum = value;
        } else {
            sum += value;
        }
        if (sum > best) {
            best = sum;
        }
    }

    printf("%d\n", best);
    return 0;
}
