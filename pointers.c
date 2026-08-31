#include <stdio.h>
int main()
{
    int a = 10;
    int *p = &a;
    int **q=&p;
    int ***r=&q;
    printf("Value of a = %d\n", a);
    printf("Value of a using pointer p = %d\n", *p);        
    printf("value of a using pointer q=%d\n", **q);
    printf("value of a using pointer r=%d\n", ***r);    

    ***r=50;
    printf("Value of a after changing  = %d\n", a);
    return 0;


}