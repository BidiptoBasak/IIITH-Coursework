#include <stdio.h>

int main(void) {
    long long a, c;
    if (scanf("%lld %lld", &a, &c) != 2) {
        return 1;
    }

    long long b = 0;
    long long place = 1;
    while (a || c) {
        long long digit = (c % 3 - a % 3 + 3) % 3;
        b += digit * place;
        a /= 3;
        c /= 3;
        place *= 3;
    }

    printf("%lld\n", b);
    return 0;
}
