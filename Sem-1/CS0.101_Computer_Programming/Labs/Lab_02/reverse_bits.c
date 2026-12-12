#include <inttypes.h>
#include <stdio.h>

int main(void) {
    uint32_t n;
    if (scanf("%" SCNu32, &n) != 1) {
        return 1;
    }

    uint32_t reversed = 0;
    for (int i = 0; i < 32; i++) {
        reversed = (reversed << 1) | (n & 1u);
        n >>= 1;
    }

    printf("%" PRIu32 "\n", reversed);
    return 0;
}
