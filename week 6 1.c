//programme to find the factorial of a given number using any loop
#include<stdio.h>
int main()
{
    int n,i,fact=1;
    printf("enter a value:");
    scanf("%d",&n);
    if(n<0)
    {
        printf("invalid number!");
    }
    else{
    for(i=1;i<=n;i++)
        {
        fact=fact*i;
        }
    printf("the factorial is : %d",fact);
    }
}