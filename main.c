#include <stdio.h>

int lcm(int a, int b, int candidate)

{

    if(candidate % a == 0 && candidate % b == 0)

        return candidate;

    else

        return lcm(a, b, candidate + b);

}

int main()

{

    int num1, num2, LCM;

    printf("Enter any two numbers to find LCM: ");

    scanf("%d%d", &num1, &num2);

    if(num1 <= 0 || num2 <= 0)

    {

        printf("Enter positive numbers");

        return 0;

    }

    LCM = lcm(num1, num2, (num1 > num2) ? num1 : num2);

    printf("LCM of %d and %d = %d", num1, num2, LCM);

    return 0;

}