#include <stdio.h>

int addition(int n1, int n2)
{
    return n1 + n2;
}

int subtraction(int n1, int n2)
{
    return n1 - n2;
}

int multiplication(int n1, int n2)
{
    return n1 * n2;
}

int division(int n1, int n2)
{
    return n1 / n2;
}

int modulus(int n1, int n2)
{
    return n1 % n2;
}

int main(void)
{
    int n1, n2;
    char operation;

    printf("Enter two numbers: ");
    if (scanf("%d %d", &n1, &n2) != 2)
    {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter the operation (+, -, *, /, %%): ");
    scanf(" %c", &operation);

    if ((operation == '/' || operation == '%') && n2 == 0)
    {
        printf("Error: division by zero is not allowed.\n");
        return 1;
    }

    switch (operation)
    {
        case '+':
            printf("Result is: %d\n", addition(n1, n2));
            break;
        case '-':
            printf("Result is: %d\n", subtraction(n1, n2));
            break;
        case '*':
            printf("Result is: %d\n", multiplication(n1, n2));
            break;
        case '/':
            printf("Result is: %d\n", division(n1, n2));
            break;
        case '%':
            printf("Result is: %d\n", modulus(n1, n2));
            break;
        default:
            printf("Invalid operation.\n");
    }

    return 0;
}