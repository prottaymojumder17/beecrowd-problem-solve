#include <stdio.h>

int main() {
    int n;
    int n1, d1, n2, d2;
    int resN, resD;
    int simpleN, simpleD;
    char op, s1, s2;

    scanf("%d", &n);

    while (n--) {
        scanf("%d %c %d %c %d %c %d", &n1, &s1, &d1, &op, &n2, &s2, &d2);

        if (op == '+') {
            resN = (n1 * d2 + n2 * d1);
            resD = (d1 * d2);
        } else if (op == '-') {
            resN = (n1 * d2 - n2 * d1);
            resD = (d1 * d2);
        } else if (op == '*') {
            resN = (n1 * n2);
            resD = (d1 * d2);
        } else if (op == '/') {
            resN = (n1 * d2);
            resD = (n2 * d1);
        }

        int a = resN;
        int b = resD;
        
        if (a < 0) a = -a;
        if (b < 0) b = -b;

        while (b != 0) {
            int temp = b;
            b = a % b;
            a = temp;
        }

        simpleN = resN / a;
        simpleD = resD / a;

        printf("%d/%d = %d/%d\n", resN, resD, simpleN, simpleD);
    }

    return 0;
}