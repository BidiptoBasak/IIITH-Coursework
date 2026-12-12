#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 2 || n > 30000) {
        return 1;
    }

    static int a[30000];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }

    int target;
    if (scanf("%d", &target) != 1) {
        return 1;
    }

    int left = 0, right = n - 1;
    while (left < right) {
        long long sum = (long long)a[left] + a[right];
        if (sum == target) {
            printf("[%d, %d]\n", left + 1, right + 1);
            return 0;
        }
        if (sum < target) {
            left++;
        } else {
            right--;
        }
    }

    puts("[-1, -1]");
    return 0;
}
