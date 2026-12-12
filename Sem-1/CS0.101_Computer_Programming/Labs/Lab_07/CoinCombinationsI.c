#include <stdio.h>

#define MAX_COINS 100
#define MAX_TARGET 1000000
#define MOD 1000000007

static int ways[MAX_TARGET + 1];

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

    ways[0] = 1;
    for (int sum = 1; sum <= target; sum++) {
        for (int i = 0; i < n; i++) {
            if (coins[i] <= sum) {
                ways[sum] += ways[sum - coins[i]];
                if (ways[sum] >= MOD) {
                    ways[sum] -= MOD;
                }
            }
        }
    }
    printf("%d\n", ways[target]);
    return 0;
}
