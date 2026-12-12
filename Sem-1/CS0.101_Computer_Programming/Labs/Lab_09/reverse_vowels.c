#include <stdio.h>
#include <string.h>

static int is_vowel(char ch) {
    return strchr("aeiouAEIOU", ch) != NULL;
}

int main(void) {
    static char s[300003];
    if (!fgets(s, sizeof s, stdin)) {
        return 1;
    }

    size_t left = 0, right = strcspn(s, "\r\n");
    s[right] = '\0';

    while (left < right) {
        while (left < right && !is_vowel(s[left])) {
            left++;
        }
        while (left < right && !is_vowel(s[right - 1])) {
            right--;
        }
        if (right - left < 2) {
            break;
        }

        right--;
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
    }

    puts(s);
    return 0;
}
