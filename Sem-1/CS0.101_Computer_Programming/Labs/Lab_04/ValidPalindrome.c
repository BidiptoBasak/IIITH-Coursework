#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

bool isPalindrome(char *text)
{
    size_t left = 0;
    size_t right = strlen(text);

    while (left < right) {
        while (left < right && !isalnum((unsigned char)text[left])) {
            left++;
        }
        while (left < right && !isalnum((unsigned char)text[right - 1])) {
            right--;
        }
        if (left == right) {
            break;
        }
        if (tolower((unsigned char)text[left]) != tolower((unsigned char)text[right - 1])) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

int main(void)
{
    static char text[200002];
    if (fgets(text, sizeof text, stdin) == NULL) {
        return 1;
    }
    puts(isPalindrome(text) ? "true" : "false");
    return 0;
}
