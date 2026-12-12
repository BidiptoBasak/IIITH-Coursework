#include <inttypes.h>
#include <stdio.h>

int main(void) {
    uint32_t n;
    if (scanf("%" SCNu32, &n) != 1) {
        return 1;
    }

    int count = 0;
    while (n) {
        n &= n - 1;
        count++;
    }

    printf("%d\n", count);
    return 0;
}
