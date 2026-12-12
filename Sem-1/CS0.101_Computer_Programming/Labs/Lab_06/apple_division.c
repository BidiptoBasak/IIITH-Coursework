#include <stdio.h>
#include <stdlib.h>

static int n;
static long long apples[20], total, best;

static void search(int i, long long sum) {
    if (i == n) {
        long long diff = llabs(total - 2 * sum);
        if (diff < best) {
            best = diff;
        }
        return;
    }

    search(i + 1, sum);
    search(i + 1, sum + apples[i]);
}

int main(void) {
    if (scanf("%d", &n) != 1 || n < 1 || n > 20) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%lld", &apples[i]) != 1) {
            return 1;
        }
        total += apples[i];
    }

    best = total;
    search(0, 0);
    printf("%lld\n", best);
    return 0;
}
