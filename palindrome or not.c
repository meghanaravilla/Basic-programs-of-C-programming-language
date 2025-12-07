#include <stdio.h>

int main() {
    int num, remainder, reversed = 0, original;

    printf("Enter the num: ");
    scanf("%d", &num);

    original = num;

    while (num != 0) {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
        num = num / 10;
    }

    if (original == reversed) {
        printf("%d is a palindromic number\n", original);
    } else {
        printf("%d is not a palindromic number\n", original);
    }

    return 0;
}