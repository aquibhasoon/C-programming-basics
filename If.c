#include <stdio.h>

int main()
{
    int age;

    printf("Enter the age\n");
    scanf("%d", &age);

    if (age > 18)
    {
        printf("Eligible to vote");
    }
    else
    {
        printf("Not eligible");
    }

    return 0;
}