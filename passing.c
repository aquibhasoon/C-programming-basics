#include <stdio.h>
void swapbyref(int *x, int *y)//swapping by reference
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}
void swapbyval(int x, int y)//swapping by value
{
    int temp;
    temp = x;
    x = y;
    y = temp;
}
int main()
{
    int a = 10, b = 20;
    printf("Before swapping by value: a = %d, b = %d\n", a, b);
    swapbyval(a, b);
    printf("After swapping by value: a = %d, b = %d\n", a, b);

    printf("Before swapping by reference: a = %d, b = %d\n", a, b);
    swapbyref(&a, &b);
    printf("After swapping by reference: a = %d, b = %d\n", a, b);

    return 0;
}