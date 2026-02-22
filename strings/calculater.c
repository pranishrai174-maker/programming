#include <stdio.h>
#include <math.h> 


void add(double a, double b);
void subtract(double a, double b);
void multiply(double a, double b);
void divide(double a, double b);
void squareRoot(double a);

int main() {
    int choice;
    double num1, num2;

    while (1) {
        printf("\n--- Simple Calculator ---\n");
        printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Square Root\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 6) {
            printf("Exiting... Goodbye!\n");
            break;
        }

      
        if (choice == 5) {
            printf("Enter a number: ");
            scanf("%lf", &num1);
            squareRoot(num1);
            continue;
        }

       
        if (choice >= 1 && choice <= 4) {
            printf("Enter two numbers: ");
            scanf("%lf %lf", &num1, &num2);

            switch (choice) {
                case 1: add(num1, num2); break;
                case 2: subtract(num1, num2); break;
                case 3: multiply(num1, num2); break;
                case 4: divide(num1, num2); break;
            }
        } else {
            printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}

// --- Function Definitions ---

void add(double a, double b) {
    printf("Result: %.2lf\n", a + b);
}

void subtract(double a, double b) {
    printf("Result: %.2lf\n", a - b);
}

void multiply(double a, double b) {
    printf("Result: %.2lf\n", a * b);
}

void divide(double a, double b) {
    if (b != 0)
        printf("Result: %.2lf\n", a / b);
    else
        printf("Error: Division by zero is not allowed.\n");
}

void squareRoot(double a) {
    if (a >= 0)
        printf("Square root of %.2lf is %.2lf\n", a, sqrt(a));
    else
        printf("Error: Cannot calculate square root of a negative number.\n");
}
