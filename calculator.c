#include <stdio.h>

int main() {
    float num1, num2, result;
    char operation;

    printf("Enter first number: ");
    scanf("%f",&num1);

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c",&operation);

    printf("Enter second number: ");
    scanf("%f", &num2);

    if (operation == '+') {
        result = num1 + num2;
    } else if (operation == '-') {
        result = num1 - num2;
    } else if (operation == '*') {
        result = num1 * num2;
    } else if (operation == '/') {
        result = num1 / num2;
    }

    printf("Result: %.2f\n", result);
    return 0;
}
