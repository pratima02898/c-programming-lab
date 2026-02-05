#include <stdio.h>

int main() {
    float l, b, a;
    printf("Enter length and breadth: ");
    scanf("%f %f", &l, &b);

    a = l * b;

    printf("\nArea = %.2f\n", a);
    return 0;
}