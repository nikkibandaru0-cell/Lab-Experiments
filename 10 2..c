#include <stdio.h>
int main()
{
    int i, j, k, r, c;
    int a[10][10], b[10][10], mul[10][10];
    printf("Enter number of rows and columns of first matrix:");
    scanf("%d%d", &r, &c);
    printf("Enter elements of first matrix:");
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter number of rows and columns of second matrix:");
    scanf("%d%d", &r, &c);
    printf("Enter elements of second matrix:");
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            scanf("%d", &b[i][j]);

        }
    }
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)

        {
            mul[i][j]=0;
            for(k=0; k<c; k++)
            {
                mul[i][j] = mul[i][j] + a[i][k] * b[k][j];
            }
        }
    }
    printf("Multiplication of two matrices is:\n");
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            printf("%d\t", mul[i][j]);
        }
        printf("\n");
    }
    return 0;
}