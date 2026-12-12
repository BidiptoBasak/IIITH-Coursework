#include <stdio.h>

static void print_subsets(const int a[], int n, int start, int subset[], int used, int *first) {
    if (!*first) {
        printf(", ");
    }
    *first = 0;

    putchar('[');
    for (int i = 0; i < used; i++) {
        printf("%s%d", i == 0 ? "" : ", ", subset[i]);
    }
    putchar(']');

    for (int i = start; i < n; i++) {
        subset[used] = a[i];
        print_subsets(a, n, i + 1, subset, used + 1, first);
    }
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0 || n > 10) {
        return 1;
    }

    int a[10], subset[10];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }

    int first = 1;
    putchar('[');
    print_subsets(a, n, 0, subset, 0, &first);
    puts("]");
    return 0;
}
