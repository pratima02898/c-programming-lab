#include <stdio.h>
#include <conio.h>

int main() {
    char a;
    int ascci;

    printf("Enter any character:\n");
    scanf("%c", &a);

    ascci = (int)a;  // Assign ASCII value of the character

    if (ascci >= 97 && ascci <= 122) {
        printf("Small letter\n");
    } else if (ascci >= 65 && ascci <= 90) {
        printf("Capital letter\n");
    } else if ((ascci >= 0 && ascci <= 47) ||
               (ascci >= 58 && ascci <= 64) ||
               (ascci >= 91 && ascci <= 96) ||
               (ascci >= 123 && ascci <= 127)) {
        printf("Special symbol\n");
    } else {
        printf("Enter a valid character\n");
    }

    return 0;
}