 #include <stdio.h>

int main() {
    int n, i;
    int first = 0, second = 1, next;

    printf("Enter the number: ");
    scanf("%d", &n);

    printf("Fibonacci series: ");

    for(i = 1; i <= n; i++) {
        if(i == 1) {
            printf("%d ", first);
            continue;
        }
        if(i == 2) {
            printf("%d ", second);
            continue;
        }

        next = first + second;
        printf("%d ", next);

        first = second;
        second = next;
    }

    printf("\n");
    return 0;
}
