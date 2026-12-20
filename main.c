#include<stdio.h>
int main()
{
    int n,remainder,reversed=0,original;
    printf("\nenter any integer:");
    scanf("%d",&n);
    original=n;
    while(n!=0)
    {
        remainder=n%10;
        reversed=reversed*10+remainder;
        n=n/10;
    }
    if(original==reversed)
    printf("%d is a palindrome",original);
    else
    printf("%d is a palindrome",original);

    return 0;
}