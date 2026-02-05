#include <stdio.h>

int main() {
    int i, j;

    // Loop through numbers 1 to 10
    for(i = 1; i <= 10; i++) {
        printf("Multiplication Table of %d:\n", i);
        
        // Inner loop for each table
        for(j = 1; j <= 10; j++) {
            printf("%d x %d = %d\n", i, j, i * j);
        }
        
        printf("\n"); // Add space between tables
    }

    return 0;
}