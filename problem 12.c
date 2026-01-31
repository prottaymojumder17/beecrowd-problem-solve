#include <stdio.h>

int main() {
    double A, B, C;
    double pi = 3.14159;

    scanf("%lf %lf %lf", &A, &B, &C);

    printf("TRIANGULO: %.3f\n", (A * C) / 2.0);
    printf("CIRCULO: %.3f\n", pi * C * C);
    printf("TRAPEZIO: %.3f\n", ((A + B) * C) / 2.0);
    printf("QUADRADO: %.3f\n", B * B);
    printf("RETANGULO: %.3f\n", A * B);

    return 0;
}