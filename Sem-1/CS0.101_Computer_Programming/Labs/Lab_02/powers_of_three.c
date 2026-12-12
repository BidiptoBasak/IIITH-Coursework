#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    while (n > 0) {
        if (n % 3 == 2) {
            puts("false");
            return 0;
        }
        n /= 3;
    }

    puts("true");
    return 0;
}
