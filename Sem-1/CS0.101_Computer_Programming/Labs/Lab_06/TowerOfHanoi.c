
#include <stdio.h>

void tower(int n, int from, int to, int via) {
    if (n == 1) {
        printf("%d %d\n", from, to);
        return;
    }

    // Move n-1 disks from source to auxiliary
    tower(n - 1, from, via, to);

    // Move the remaining largest disk in this subproblem
    printf("%d %d\n", from, to);

    // Move n-1 disks from auxiliary to destination
    tower(n - 1, via, to, from);
}

int main(void) {
    int n;
    scanf("%d", &n);

    // Total number of moves
    printf("%d\n", (1 << n) - 1);

    // Move all disks from tower 1 to tower 3 using tower 2
    tower(n, 1, 3, 2);

    return 0;
}
