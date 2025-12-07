
#include <stdio.h>

int main() {
    float num1, num2;
    float sum, difference, product, division_result;
    int modulus_result;

    printf("Enter the first number: ");
    scanf("%f", &num1);
    printf("Enter the second number: ");
    scanf("%f", &num2);

    // Perform calculations
    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;
    division_result = num1 / num2; // Type casting is handled by using floats
    

    modulus_result = (int)num1 % (int)num2; 


    printf("\n## Results\n");
    printf("Addition: %.2f + %.2f = %.2f\n", num1, num2, sum);
    printf("Subtraction: %.2f - %.2f = %.2f\n", num1, num2, difference);
    printf("Multiplication: %.2f * %.2f = %.2f\n", num1, num2, product);
    

    if (num2 != 0) {
        printf("Division: %.2f / %.2f = %.2f\n", num1, num2, division_result);
    } else {
        printf("Division: Cannot divide by zero\n");
    }

    
    if (num2 != 0) {
       printf("Modulus (Remainder): %d %% %d = %d\n", (int)num1, (int)num2, modulus_result);
    } else {
        printf("Modulus: Cannot perform modulus with zero\n");
    }

    return 0;
}
