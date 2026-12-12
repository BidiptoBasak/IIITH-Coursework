#include <stdio.h>

static int bound(const int a[], int n, int target, int after) {
    int low = 0, high = n;
    while (low < high) {
        int mid = low + (high - low) / 2;
        if (a[mid] < target || (after && a[mid] == target)) {
            low = mid + 1;
        } else {
            high = mid;
        }
    }
    return low;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0 || n > 100000) {
        return 1;
    }

    static int a[100000];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }

    int target;
    if (scanf("%d", &target) != 1) {
        return 1;
    }

    int first = bound(a, n, target, 0);
    if (first == n || a[first] != target) {
        puts("[-1, -1]");
    } else {
        int last = bound(a, n, target, 1) - 1;
        printf("[%d, %d]\n", first, last);
    }
    return 0;
}
