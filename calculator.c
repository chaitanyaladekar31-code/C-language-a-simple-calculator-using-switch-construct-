// Program: Simple Calculator using switch
// Aim: To perform addition, subtraction, multiplication and division using switch construct.

#include <stdio.h>   // For input/output functions like printf and scanf
#include <math.h>    // Optional here, but can be kept for math operations

int main()
{
    float num1;       // To store first number
    float num2;       // To store second number
    float result;     // To store the result of operation
    char op;          // To store operator (+, -, *, /)

    // Asking user to enter first number
    printf("Enter the first number: ");
    scanf("%f", &num1);

    // Asking user to enter second number
    printf("Enter the second number: ");
    scanf("%f", &num2);

    // Asking user to enter operator
    printf("Enter the operator (+, -, *, /): ");
    scanf(" %c", &op);   // Added space before %c to ignore leftover newline character

    // Using switch statement to perform operation based on user input
    switch (op)
    {
        case '+':   // If user enters '+'
            result = num1 + num2;
            printf("Your answer is: %.2f\n", result);
            break;

        case '-':   // If user enters '-'
            result = num1 - num2;
            printf("Your answer is: %.2f\n", result);
            break;

        case '*':   // If user enters '*'
            result = num1 * num2;
            printf("Your answer is: %.2f\n", result);
            break;

        case '/':   // If user enters '/'
            if (num2 == 0) {
                // Checking for divide-by-zero condition
                printf("Error: Cannot divide by zero!\n");
            } else {
                result = num1 / num2;
                printf("Your answer is: %.2f\n", result);
            }
            break;

        default:
            // If user enters something other than +, -, *, /
            printf("Invalid operator! Please enter +, -, *, or /.\n");
    }

    return 0;   // End of program
}