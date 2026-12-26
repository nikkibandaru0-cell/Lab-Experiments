#include <stdio.h>
#include <conio.h>
int main()
{
    int a[20], i, j, k, n;
    printf("How many elements?");
    scanf("%d", &n);
    printf("Enter the elements:");
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    for(i=0; i<n; i++)
    {
        for(j=i+1; j<n; j++)
        {
            if(a[i] == a[j])
            {
                for(k=j; k<n-1; k++)
                {
                    a[k] = a[k+1];
                }
                n--;
                j--;
            }
        }
    }
    printf("Array after eliminating duplicate elements:");
    for(i=0; i<n; i++)
    {
        printf("%d ", a[i]);
    }
    getch();
    return 0;
}
