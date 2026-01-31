#include <stdio.h>
#include <string.h>
#include <ctype.h>

void encryptLine(char *line) {
    int len = strlen(line);
    for (int i = 0; i < len; i++) {
        if (isalpha(line[i])) {
            line[i] = line[i] + 3;
        }
    }
    for (int i = 0; i < len / 2; i++) {
        char temp = line[i];
        line[i] = line[len - i - 1];
        line[len - i - 1] = temp;
    }
    int half = len / 2;
    for (int i = half; i < len; i++) {
        line[i] = line[i] - 1;
    }
}

int main() {
    int N;
    scanf("%d", &N);
    getchar();
    char line[1005];
    for (int i = 0; i < N; i++) {
        fgets(line, sizeof(line), stdin);
        size_t len = strlen(line);
        if (len > 0 && line[len - 1] == '\n') {
            line[len - 1] = '\0';
        }
        encryptLine(line);
        printf("%s\n", line);
    }
    return 0;
}