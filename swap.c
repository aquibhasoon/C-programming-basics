#include <stdio.h>
#include <stdlib.h>

int main (void){
    int a=10,b=20;
    a=(a+b)-a;
    b=(a+b)-b;
    printf("%d%d",a,b);
    return EXIT_SUCCESS
}