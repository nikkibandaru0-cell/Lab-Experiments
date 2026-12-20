#include<stdio.h>
int main()
{
    int rows,i,j,just,number=1,space;
    printf("\nenter the no:of rows:");
    scanf("%d",&rows);
    for(i=1;i<=rows;i++)
{
        for(space=1;space<=rows-1;++space)
        {
            printf(" ");
        }
    
    for(j=1;j<=i;++j)
    {
        printf("%3d",number);
        ++number;
    }
    printf("\n");
}
    return 0;
}