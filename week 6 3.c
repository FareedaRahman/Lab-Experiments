//program to find if  agiven number is palindrome or not
#include<stdio.h>
int main()
{
    int n,org,rev=0,rem;
    printf("enter the number:\n");
    scanf("%d",&n);
    org=n;
    while(n!=0)
        {
            rem=n%10;
            rev=rev*10+rem;
            n=n/10;
        }

if(org==rev)
{
    printf("the number is a palindrome\n");
}
else
{
    printf("the numner is not palindrome\n");
}
return 0;
}