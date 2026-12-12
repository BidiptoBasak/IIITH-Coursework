#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, queries;
    if (scanf("%d %d", &n, &queries) != 2 || n < 0 || queries < 0) {
        return 1;
    }

    long long *prefix = malloc(((size_t)n + 1) * sizeof *prefix);
    if (prefix == NULL) {
        return 1;
    }
    prefix[0] = 0;

    for (int i = 0; i < n; i++) {
        long long value;
        if (scanf("%lld", &value) != 1) {
            free(prefix);
            return 1;
        }
        prefix[i + 1] = prefix[i] + value;
    }

    while (queries-- > 0) {
        int left, right;
        if (scanf("%d %d", &left, &right) != 2 || left < 0 || right < left || right > n) {
            free(prefix);
            return 1;
        }
        printf("%lld\n", prefix[right] - prefix[left]);
    }
    free(prefix);
    return 0;
}
