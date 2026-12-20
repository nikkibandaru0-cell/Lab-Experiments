#include <stdio.h>

int factorial(int n)

{

    int fact = 1, i;

    for(i = 1; i <= n; i++)

    {

        fact = fact * i;

    }

    return fact;

}

int ncr(int n, int r)

{

    return factorial(n) / (factorial(r) * factorial(n-r));

}

int main()

{

    int n, r, result;

    printf("Enter the value of n: ");

    scanf("%d", &n);

    printf("Enter the value of r: ");

    scanf("%d", &r);

    if(n >= 0 && r >= 0 && r <= n)

    {

        result = ncr(n, r);

        printf("nCr = %d", result);

    }

    else

    {

        printf("Invalid input");
    }
    return 0;
}