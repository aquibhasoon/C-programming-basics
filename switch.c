#include <stdio.h>
int main()

{
    char oper;
    int a,b,ans;
    printf("enter two numbers:\n");
    scanf("%d%d",&a,&b);
    printf("enter the operation (+,-,*,/)\n");
    scanf(" %c",&oper);
    switch(oper)
    {
        case '+':
            ans=a+b;
            printf("%d",ans);
            break;
        case '-':
            ans=a-b;
            printf("%d",ans);
            break;
        case '*':
            ans=a*b;
            printf("%d",ans);
            break;
        case '/':
            ans=a/b;
            printf("%d",ans);
            break;
        defualt:
            printf("invalid operation");
            break;
    }
    return 0;
    

}