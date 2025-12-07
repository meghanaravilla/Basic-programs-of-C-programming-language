#include <stdio.h>

int main() {
    int n, i;
    long factorial = 1;

    printf("Enter the n: ");
    scanf("%d", &n);

    if(n < 0) {
        printf("Factorial of a negative number doesn't exist.\n");
        return 0;
    }

    for(i = 1; i <= n; i++) {
        factorial = factorial * i;
    }

    printf("The factorial of %d is %ld\n", n, factorial);

    return 0;
}