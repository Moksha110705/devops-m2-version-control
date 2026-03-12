#include <stdio.h>

int main() {
    int num1, num2, product;

    printf("Enter two integers: ");
    
    // %d is the format specifier for integers
    scanf("%d %d", &num1, &num2);

    // Perform multiplication
    product = num1 * num2;

    // Display the result
    printf("The product of %d and %d is: %d\n", num1, num2, product);

    return 0;
}
