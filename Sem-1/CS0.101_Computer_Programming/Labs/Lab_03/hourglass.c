#include <limits.h>
#include <stdio.h>

int main(void) {
    int a[6][6];
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {
            if (scanf("%d", &a[i][j]) != 1) {
                return 1;
            }
        }
    }

    int best = INT_MIN;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            int sum = a[i + 1][j + 1];
            for (int k = j; k < j + 3; k++) {
                sum += a[i][k] + a[i + 2][k];
            }
            if (sum > best) {
                best = sum;
            }
        }
    }

    printf("%d\n", best);
    return 0;
}
