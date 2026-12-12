#include <stdio.h>

#define MAX_TARGET 1000000
#define MOD 1000000007

static int ways[MAX_TARGET + 1];

int main(void)
{
    int target;
    if (scanf("%d", &target) != 1 || target < 0 || target > MAX_TARGET) {
        return 1;
    }

    ways[0] = 1;
    for (int sum = 1; sum <= target; sum++) {
        for (int die = 1; die <= 6 && die <= sum; die++) {
            ways[sum] += ways[sum - die];
            if (ways[sum] >= MOD) {
                ways[sum] -= MOD;
            }
        }
    }
    printf("%d\n", ways[target]);
    return 0;
}
