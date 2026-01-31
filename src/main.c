#include <stdio.h>
#include <stdlib.h>

typedef enum {
    OP_ADD = 1,
    OP_SUB,
    OP_MUL,
    OP_DIV
} Operation;

int addition(int a, int b);
int subtraction(int a, int b);
int multiplication(int a, int b);
float division(int a, int b);

int main(void) {
    printf("===== Simple Calculator =====\n");

    int a, b;
    printf("Please enter the value of a: ");
    if (scanf("%d", &a) != 1) {
        fprintf(stderr, "Invalid input for a.\n");
        return 1;
    }

    printf("Please enter the value of b: ");
    if (scanf("%d", &b) != 1) {
        fprintf(stderr, "Invalid input for b.\n");
        return 1;
    }

    printf("\nChoose an operation:\n");
    printf("1) addition (+)\n");
    printf("2) subtraction (-)\n");
    printf("3) multiplication (*)\n");
    printf("4) division (/)\n");

    int input;
    printf("Enter choice: ");
    if (scanf("%d", &input) != 1) {
        fprintf(stderr, "Invalid operation choice.\n");
        return 1;
    }

    switch ((Operation)input) {
        case OP_ADD:
            printf("%d + %d = %d\n", a, b, addition(a, b));
            break;

        case OP_SUB:
            printf("%d - %d = %d\n", a, b, subtraction(a, b));
            break;

        case OP_MUL:
            printf("%d * %d = %d\n", a, b, multiplication(a, b));
            break;

        case OP_DIV:
            printf("%d / %d = %.2f\n", a, b, division(a, b));
            break;

        default:
            fprintf(stderr, "Error: Please choose a valid operation (1-4).\n");
            return 1;
    }

    printf("Good bye! See you next time.\n");
    return 0;
}

int addition(int a, int b) {
    return a + b;
}

int subtraction(int a, int b) {
    return a - b;
}

int multiplication(int a, int b) {
    return a * b;
}

float division(int a, int b) {
    if (b == 0) {
        fprintf(stderr, "Error: division by zero is not allowed.\n");
        exit(1);
    }
    return (float)a / (float)b;
}
