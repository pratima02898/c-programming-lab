#include <stdio.h>

int main() {
    float radius, area, circum;
    const float PI = 3.14;

    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    area = PI * radius * radius;
    circum = 2 * PI * radius;

    printf("The area and circumference of circle with radius %.2f is: %.2f and %.2f\n", radius, area, circum);
    
    return 0;
}