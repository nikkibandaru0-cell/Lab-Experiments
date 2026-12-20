#include<stdio.h>
float add(float a, float b)

{

    return a + b;

}

float subtract(float a, float b)

{

    return a - b;

}

float multiply(float a, float b)

{

    return a * b;

}

float divide(float a, float b)

{

    return a / b;

}

int main()

{

    float a, b;

    int choice;

    printf("Enter two numbers: ");

    scanf("%f %f", &a, &b);

    printf("\n--- MENU ---\n");

    printf("1. Addition\n");

    printf("2. Subtraction\n");

    printf("3. Multiplication\n");

    printf("4. Division\n");

    printf("Enter your choice: ");

    scanf("%d", &choice);

    switch(choice)
   {

        case 1:

            printf("Result = %.2f", add(a, b));

            break;

        case 2:

            printf("Result = %.2f", subtract(a, b));

            break;

        case 3:

            printf("Result = %.2f", multiply(a, b));

            break;

        case 4:

            if(b != 0)

                printf("Result = %.2f", divide(a, b));

            else

                printf("Division by zero is not possible");

            break;

        default:

            printf("Invalid choice");

    }

    return 0;

}