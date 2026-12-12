#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) {
        return 1;
    }

    int a[10000];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }

    int next = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] != 0) {
            a[next++] = a[i];
        }
    }

    while (next < n) {
        a[next++] = 0;
    }

    for (int i = 0; i < n; i++) {
        printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
    }
    return 0;
}
