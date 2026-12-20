#include<stdio.h>
int main()
{
    int i,n,c=0;
    printf("\nenter any number n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        if(n%i==0)
       {
           c++;
       }   
        
    }
    if(c==2)
    {
        printf("%d is prime number",n);
    }
    else
    {
        printf("%d is not a prime number",n);
    }
    return 0;
}