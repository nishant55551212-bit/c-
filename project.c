
#include <stdio.h>
#include <math.h>

// Function declarations
void addition();
void subtraction();
void multiplication();
void division();
void modulus();
void square();
void squareRoot();
void power();
void factorial();
int main()
{
    int choice;

    do
    {
        printf("\nCalculator Menu:\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus\n");
        printf("6. Square\n");
        printf("7. Square Root\n");
        printf("8. Power\n");
        printf("9. Factorial\n");
        printf("10. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addition();
                break;
            case 2:
                subtraction();
                break;
            case 3:
                multiplication();
                break;
            case 4:
                division();
                break;
            case 5:
                modulus();
                break;
            case 6:
                square();
                break;
            case 7:
                squareRoot();
                break;
            case 8:
                power();
                break;
            case 9:
                factorial();
                break;
            case 10:
                printf("Exiting the calculator.\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 10);
     return 0;
}

// Addition function
void addition()
{
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("Result = %.2f\n", a + b);
}

// Subtraction function
void subtraction()
{
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("Result = %.2f\n", a - b);
}

// Multiplication function
void multiplication()
{
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("Result = %.2f\n", a * b);
}

// Division function
void division()
{
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    if(b != 0)
        printf("Result = %.2f\n", a / b);
    else
        printf("Cannot divide by zero!\n");
}

// Modulus function
void modulus()
{
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    if(b != 0)
        printf("Remainder = %d\n", a % b);
    else
        printf("Cannot divide by zero!\n");
}

// Square function
void square()
{
    float n;
    printf("Enter a number: ");
    scanf("%f", &n);
    printf("Square = %.2f\n", n * n);
}

// Square root function
void squareRoot()
{
    float n;
    printf("Enter a number: ");
    scanf("%f", &n);

    if(n >= 0)
        printf("Square Root = %.2f\n", sqrt(n));
    else
        printf("Negative number has no real square root!\n");
}

// Power function
void power()
{
    float a, b;
    printf("Enter base and exponent: ");
    scanf("%f %f", &a, &b);
    printf("Result = %.2f\n", pow(a, b));
}

// Factorial function
void factorial()
{
    int n, i;
    unsigned long long fact = 1;

    printf("Enter a non-negative integer (0-20): ");
    scanf("%d", &n);

    if(n < 0 || n > 20)
    {
        printf("Enter a number between 0 and 20!\n");
        return;
    }

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    printf("Factorial = %llu\n", fact);
}