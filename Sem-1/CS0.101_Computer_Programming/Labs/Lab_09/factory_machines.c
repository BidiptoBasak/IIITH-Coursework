#include <stdio.h>

static int enough(const int times[], int n, long long time, long long target) {
    long long made = 0;
    for (int i = 0; i < n; i++) {
        made += time / times[i];
        if (made >= target) {
            return 1;
        }
    }
    return 0;
}

int main(void) {
    int n;
    long long target;
    if (scanf("%d %lld", &n, &target) != 2 || n < 1 || n > 200000) {
        return 1;
    }

    static int times[200000];
    int fastest = 1000000000;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &times[i]) != 1 || times[i] <= 0) {
            return 1;
        }
        if (times[i] < fastest) {
            fastest = times[i];
        }
    }

    long long low = 0, high = fastest * target;
    while (low < high) {
        long long mid = low + (high - low) / 2;
        if (enough(times, n, mid, target)) {
            high = mid;
        } else {
            low = mid + 1;
        }
    }

    printf("%lld\n", low);
    return 0;
}
