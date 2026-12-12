#include <stdio.h>

#define MAX_LENGTH 1000000

static char text[MAX_LENGTH + 1];
static char pattern[MAX_LENGTH + 1];
static int prefix[MAX_LENGTH];

int main(void)
{
    if (scanf("%1000000s %1000000s", text, pattern) != 2) {
        return 1;
    }

    for (int i = 1, matched = 0; pattern[i]; i++) {
        while (matched > 0 && pattern[i] != pattern[matched]) {
            matched = prefix[matched - 1];
        }
        if (pattern[i] == pattern[matched]) {
            matched++;
        }
        prefix[i] = matched;
    }

    int occurrences = 0;
    for (int i = 0, matched = 0; text[i]; i++) {
        while (matched > 0 && text[i] != pattern[matched]) {
            matched = prefix[matched - 1];
        }
        if (text[i] == pattern[matched]) {
            matched++;
        }
        if (pattern[matched] == '\0') {
            occurrences++;
            matched = prefix[matched - 1];
        }
    }

    printf("%d\n", occurrences);
    return 0;
}
