#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\nResults:\n");
    printf("Addition       = %d\n", a + b);
    printf("Subtraction    = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);

    if (b != 0)
        printf("Division       = %.2f\n", (float)a / b);
    else
        printf("Division       = Cannot divide by zero\n");

    return 0;
}
