#include <stdio.h>

#define MAX_COINS 100
#define MAX_TARGET 1000000

static int fewest[MAX_TARGET + 1];

int main(void)
{
    int n, target;
    if (scanf("%d %d", &n, &target) != 2 ||
        n < 1 || n > MAX_COINS || target < 0 || target > MAX_TARGET) {
        return 1;
    }
    int coins[MAX_COINS];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &coins[i]) != 1 || coins[i] <= 0) {
            return 1;
        }
    }

    const int unreachable = target + 1;
    for (int sum = 1; sum <= target; sum++) {
        fewest[sum] = unreachable;
        for (int i = 0; i < n; i++) {
            if (coins[i] <= sum && fewest[sum - coins[i]] + 1 < fewest[sum]) {
                fewest[sum] = fewest[sum - coins[i]] + 1;
            }
        }
    }
    printf("%d\n", fewest[target] == unreachable ? -1 : fewest[target]);
    return 0;
}
