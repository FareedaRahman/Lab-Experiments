//NCR calculation
#include<stdio.h>

    int factorial(int n);
    int nCr(int n,int r);

    int main()
{
    int n,r,result;
    printf("enter n,r values:\n");
    scanf("%d%d",&n,&r);
    if (n<r||n<0||r<0)
    {
        printf("invalid input!");
    }
    else
    {
        result=nCr(n,r);
        printf("the reult is %d",result);
    }
    return 0;
}

int factorial(int n)
{
    int i,fact=1;
    for(i=1;i<=n;i++)
        fact=fact*i;
    return fact;
}

int nCr(int n,int r)
{
    return factorial(n)/(factorial(r)*factorial(n-r));
}