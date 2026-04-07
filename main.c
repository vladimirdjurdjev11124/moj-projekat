#include <stdio.h>

int main() {
    double a, b;
    printf("Unesite prvi broj: ");
    scanf("%lf", &a);
    printf("Unesite drugi broj: ");
    scanf("%lf", &b);
    printf("Proizvod: %.1lf\n", a * b);
    return 0;
}
