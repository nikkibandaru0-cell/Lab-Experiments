#include <stdio.h>
#include <stdlib.h>
int main()
{
    char string[100];
    int i, upper=0, lower=0, digit=0, other=0;
    char *p;
    printf("Enter a string:");
    fgets(string,sizeof(string),stdin);
    p = string;
    for(i=0; *(p+i)!='\0'&&*(p+i)!='\n'; i++)
    {
        if(*(p+i)>='A' && *(p+i)<='Z')
            upper++;
        else if(*(p+i)>='a' && *(p+i)<='z')
            lower++;
        else if(*(p+i)>='0' && *(p+i)<='9')
            digit++;
        else
            other++;
    }
    printf("Uppercase characters = %d\n", upper);
    printf("Lowercase characters = %d\n", lower);
    printf("Digits = %d\n", digit);
    printf("Other characters = %d\n", other);
    return 0;
}