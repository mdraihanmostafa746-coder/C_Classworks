// Calculator programming in c programming language


#include <stdio.h>

int main() {

    float num1, num2, result;
    char operator;

    // Input first number
    printf("Enter first number: ");
    scanf("%f", &num1);

    // Input operator
    printf("Enter operator (+, -, *, /, %%): ");
    scanf(" %c", &operator);

    // Input second number
    printf("Enter second number: ");
    scanf("%f", &num2);

    // Calculation using switch case
    switch(operator) {

        case '+':
            result = num1 + num2;

            printf("\nThe Answer is : %.2f %c %.2f = %.2f\n",
                   num1, operator, num2, result);

            break;

        case '-':
            result = num1 - num2;

            printf("\nThe Answer is : %.2f %c %.2f = %.2f\n",
                   num1, operator, num2, result);

            break;

        case '*':
            result = num1 * num2;

            printf("\nThe Answer is : %.2f %c %.2f = %.2f\n",
                   num1, operator, num2, result);

            break;

        case '/':
            if(num2 != 0) {

                result = num1 / num2;

                printf("\nAnswer is : %.2f %c %.2f = %.2f\n",
                       num1, operator, num2, result);

            } else {

                printf("\nError! Division by zero is not allowed.\n");

            }

            break;

        case '%':
            if((int)num2 != 0) {

                printf("\nThe Answer is : %d %c %d = %d\n",
                       (int)num1,
                       operator,
                       (int)num2,
                       (int)num1 % (int)num2);

            } else {

                printf("\nError! Modulus by zero is not allowed.\n");

            }

            break;

        default:
            printf("\nInvalid operator!\n");
    }

    return 0;
}