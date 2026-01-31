#include <stdio.h>

int main() {
    int n, p, c, i, j;
    int city_count = 1;

    while (1) {
        scanf("%d", &n);
        
        if (n == 0) {
            break;
        }

        if (city_count > 1) {
            printf("\n");
        }

        int house[201];
        for (i = 0; i < 201; i++) {
            house[i] = 0;
        }

        long long total_p = 0;
        long long total_c = 0;

        for (i = 0; i < n; i++) {
            scanf("%d %d", &p, &c);
            int m_per_p = c / p;
            house[m_per_p] = house[m_per_p] + p;
            total_p = total_p + p;
            total_c = total_c + c;
        }

        printf("Cidade# %d:\n", city_count);
        city_count = city_count + 1;

        int first = 1;
        for (i = 0; i < 201; i++) {
            if (house[i] > 0) {
                if (first == 0) {
                    printf(" ");
                }
                printf("%d-%d", house[i], i);
                first = 0;
            }
        }
        printf("\n");

        long long integer_part = total_c / total_p;
        long long decimal_part = (total_c * 100 / total_p) % 100;

        printf("Consumo medio: %lld.%02lld m3.\n", integer_part, decimal_part);
    }

    return 0;
}