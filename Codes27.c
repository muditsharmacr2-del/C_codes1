#include <stdio.h>

int main(void) {
    double population = 100000.0;
    const double growth_rate = 0.10;  // 10% expressed as decimal
    const int years = 10;

    for (int year = 1; year <= years; year++) {
        population *= (1.0 + growth_rate);
        printf("Year %d: %.0f\n", year, population);
    }

    return 0;
}

