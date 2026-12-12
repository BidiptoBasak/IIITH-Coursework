#include <stdio.h>

int main(void) {
    long long n, m, a;
    if (scanf("%lld %lld %lld", &n, &m, &a) != 3 || a <= 0) {
        return 1;
    }

    long long rows = n / a + (n % a != 0);
    long long cols = m / a + (m % a != 0);
    printf("%lld\n", rows * cols);
    return 0;
}
