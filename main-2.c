#include <stdio.h>

void transpose(int matrix[10][10], int rows, int columns);

int main()
{
    int matrix[10][10];
    int rows, columns, i, j;

    printf("Enter number of rows and columns:");
    scanf("%d%d", &rows, &columns);

    printf("Enter the elements of matrix:\n");

    for(i=0; i<rows; i++)
    {
        for(j=0; j<columns; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("Original matrix is:\n");

    for(i=0; i<rows; i++)
    {
        for(j=0; j<columns; j++)
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }

    transpose(matrix, rows, columns);

    return 0;
}

void transpose(int matrix[10][10], int rows, int columns)
{
    int i, j;

    printf("Transpose of matrix is:\n");

    for(i=0; i<columns; i++)
    {
        for(j=0; j<rows; j++)
        {
            printf("%d\t", matrix[j][i]);
        }
        printf("\n");
    }
}