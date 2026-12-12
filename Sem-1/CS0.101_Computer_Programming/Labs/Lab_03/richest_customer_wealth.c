#include <stdio.h>

int main(void) {
    int rows, cols;
    if (scanf("%d %d", &rows, &cols) != 2) {
        return 1;
    }

    int best = 0;
    for (int i = 0; i < rows; i++) {
        int wealth = 0;
        for (int j = 0; j < cols; j++) {
            int amount;
            if (scanf("%d", &amount) != 1) {
                return 1;
            }
            wealth += amount;
        }
        if (wealth > best) {
            best = wealth;
        }
    }

    printf("%d\n", best);
    return 0;
}
