#include <stdio.h>

void add()//without argument and without return type
{
    int a=10,b=20;
    printf("Addition is : %d\n",a+b);
}
int subtract()//without argument and with return type
{
    int c=10,d=20;
    
    return d-c;
}
void multiply(int e, int f )//with argument and without return type
{

    printf("Multiplication is : %d\n",e*f);
}
int divide(int g, int h)//with argument and with return type
{
     g=20;
     h=10;
    return g/h;
}

int main()
{
    add();
    printf("Subtraction of 10 and 20 is : %d\n",subtract());
    multiply(10,20);
    printf("Division of 20 and 10 is : %d\n",divide(20,10));
    return 0;
}