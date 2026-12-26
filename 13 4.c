#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i;
    int *ptr = (int *)malloc(3 * sizeof(int));
    printf("enter 3 values=");
    for (i = 0; i < 3; i++)
    {
        scanf("%d", (ptr + i));
    }
    // Resize the memory block to hold 5 integers
    ptr = (int *)realloc(ptr, 5 * sizeof(int));
    printf("enter 2 more values=");
    for (i = 3; i < 5; i++)
    {
        scanf("%d", (ptr + i));
    }
    printf("all the values are:");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", ptr[i]);
    }
    // Free the memory block
    free(ptr);
    return 0;
}