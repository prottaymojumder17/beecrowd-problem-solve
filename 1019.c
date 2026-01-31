#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int h = N / 3600;
    int m = (N % 3600) / 60;
    int s = N % 60;

    printf("%d:%d:%d\n", h, m, s);

    return 0;
}