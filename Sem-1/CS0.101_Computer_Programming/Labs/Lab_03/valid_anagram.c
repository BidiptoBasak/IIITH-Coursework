#include <stdio.h>

int main(void) {
    static char a[50001], b[50001];
    if (scanf("%50000s %50000s", a, b) != 2) {
        return 1;
    }

    int freq[26] = {0};
    for (int i = 0; a[i]; i++) {
        freq[a[i] - 'a']++;
    }
    for (int i = 0; b[i]; i++) {
        freq[b[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            puts("false");
            return 0;
        }
    }

    puts("true");
    return 0;
}
