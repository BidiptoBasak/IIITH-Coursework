#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char word[101];
    char key[101];
} Entry;

static Entry entries[10000];

static int compare(const void *a, const void *b) {
    const Entry *left = a;
    const Entry *right = b;
    return strcmp(left->key, right->key);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) {
        return 1;
    }

    int ch;
    do {
        ch = getchar();
    } while (ch != '\n' && ch != EOF);

    for (int i = 0; i < n; i++) {
        char line[103];
        if (!fgets(line, sizeof line, stdin)) {
            return 1;
        }

        size_t len = strcspn(line, "\r\n");
        if (len > 100) {
            return 1;
        }
        line[len] = '\0';
        strcpy(entries[i].word, line);

        int freq[26] = {0};
        for (size_t j = 0; j < len; j++) {
            if (line[j] < 'a' || line[j] > 'z') {
                return 1;
            }
            freq[line[j] - 'a']++;
        }

        int pos = 0;
        for (int j = 0; j < 26; j++) {
            for (int k = 0; k < freq[j]; k++) {
                entries[i].key[pos++] = (char)('a' + j);
            }
        }
        entries[i].key[pos] = '\0';
    }

    qsort(entries, n, sizeof entries[0], compare);
    printf("[[\"%s\"", entries[0].word);
    for (int i = 1; i < n; i++) {
        if (strcmp(entries[i].key, entries[i - 1].key) == 0) {
            printf(", \"%s\"", entries[i].word);
        } else {
            printf("], [\"%s\"", entries[i].word);
        }
    }
    puts("]]");
    return 0;
}
