#include <stdio.h>
#include <math.h>

/* Function declarations */
float add(float a, float b);
float subtract(float a, float b);
float multiply(float a, float b);
float divide(float a, float b);
float squareRoot(float a);

int main() {
    int choice; 
    float num1, num2;
    

    /* Ask user to enter two numbers */
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    while (choice!= 6) {
        /* Display menu */
        printf("\n--- Calculator Menu ---\n");
        printf("1. Add\n");
        printf("2. Subtract\n");
        printf("3. Divide\n");
        printf("4. Multiply\n");
        printf("5. Square Root\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        

        switch (choice) {
            case 1:
                printf("Result = %.2f\n", add(num1, num2));
                break;

            case 2:
                printf("Result = %.2f\n", subtract(num1, num2));
                break;

            case 3:
                if (num2 != 0)
                    printf("Result = %.2f\n", divide(num1, num2));
                else
                    printf("Error: Division by zero!\n");
                break;

            case 4:
                printf("Result = %.2f\n", multiply(num1, num2));
                break;

            case 5:
                if (num1 >= 0)
                    printf("Square root of %.2f = %.2f\n", num1, squareRoot(num1));
                else
                    printf("Error: Cannot find square root of negative number!\n");
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }
    } 

    return 0;
}

/* Function definitions */
float add(float a, float b) {
    return a + b;
}

float subtract(float a, float b) {
    return a - b;
}

float multiply(float a, float b) {
    return a * b;
}

float divide(float a, float b) {
    return a / b;
}

float squareRoot(float a) {
    return sqrt(a);
}