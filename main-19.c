#include<stdio.h>
int main()
{
    int i,fact=1,number;
    printf("\nenter a number:");
    scanf("%d",&number);
    for(i=1;i<=number;i++)
    {
        fact=fact*i;
        printf("\nFactorial=%d is %d",number,fact);
    }
}