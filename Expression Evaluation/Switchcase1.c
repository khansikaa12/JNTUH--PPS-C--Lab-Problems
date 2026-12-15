#include <stdio.h>

int main() 
{
    char operator;
    int num1, num2;

    printf("Enter an operator (+, -, *, /, %%): "); // Single % will not be taken by the compiler as % is written with %s, %c and all too
    scanf(" %c", &operator);

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    switch (operator) 
    {
        case '+':
            printf("%d + %d = %d\n", num1, num2, num1 + num2);
            break;

        case '-':
            printf("%d - %d = %d\n", num1, num2, num1 - num2);
            break;

        case '*':
            printf("%d * %d = %d\n", num1, num2, num1 * num2);
            break;

        case '/':
            if (num2 != 0) 
            {
                printf("%d / %d = %.2f\n", num1, num2, (float)num1 / num2);
            } else 
            {
                printf("Error: Division by zero is not allowed.\n");
            }
            break;

        case '%':
            if (num2 != 0) 
            {
                printf("%d %% %d = %d\n", num1, num2, num1 % num2);
            } 
            else 
            {
                printf("Error: Modulus by zero is not allowed.\n");
            }
            break;

        default:
            printf("Error: Invalid operator entered.\n");
    }
    return 0;
}
