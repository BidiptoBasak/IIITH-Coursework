#include <stdio.h>

static void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 300) {
        return 1;
    }

    int a[300];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }

    int low = 0, mid = 0, high = n - 1;
    while (mid <= high) {
        if (a[mid] == 0) {
            swap(&a[low], &a[mid]);
            low++;
            mid++;
        } else if (a[mid] == 2) {
            swap(&a[mid], &a[high]);
            high--;
        } else {
            mid++;
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
    }
    return 0;
}
