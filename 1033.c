// "Hudai"
#include <stdio.h>

typedef unsigned long long ull;

ull B;

struct Matrix {
    ull mat[3][3];
};

struct Matrix multiply(struct Matrix A, struct Matrix B_mat) {
    struct Matrix C = {{{0}}};
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            for (int k = 0; k < 3; k++)
                C.mat[i][j] = (C.mat[i][j] + A.mat[i][k] * B_mat.mat[k][j]) % B;
    return C;
}

struct Matrix power(struct Matrix A, ull p) {
    struct Matrix res = {{{1, 0, 0}, {0, 1, 0}, {0, 0, 1}}};
    while (p > 0) {
        if (p & 1) res = multiply(res, A);
        A = multiply(A, A);
        p >>= 1;
    }
    return res;
}

int main() {
    ull n;
    int tc = 1;
    while (scanf("%llu %llu", &n, &B) && (n || B)) {
        ull ans;
        if (n == 0 || n == 1) {
            ans = 1 % B;
        } else {
            struct Matrix T = {{{1, 1, 1}, {1, 0, 0}, {0, 0, 1}}};
            T = power(T, n - 1);
            // Result is T.mat[0][0]*C(1) + T.mat[0][1]*C(0) + T.mat[0][2]*1
            ans = (T.mat[0][0] + T.mat[0][1] + T.mat[0][2]) % B;
        }
        printf("Case %d: %llu %llu %llu\n", tc++, n, B, ans);
    }
    return 0;
}