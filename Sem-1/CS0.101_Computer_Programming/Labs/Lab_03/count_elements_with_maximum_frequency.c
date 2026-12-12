#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    int freq[101] = {0};
    int max_freq = 0;
    for (int i = 0; i < n; i++) {
        int value;
        if (scanf("%d", &value) != 1 || value < 1 || value > 100) {
            return 1;
        }

        freq[value]++;
        if (freq[value] > max_freq) {
            max_freq = freq[value];
        }
    }

    int count = 0;
    for (int i = 1; i <= 100; i++) {
        if (freq[i] == max_freq) {
            count += freq[i];
        }
    }

    printf("%d\n", count);
    return 0;
}
