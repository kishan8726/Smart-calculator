#include <stdio.h>

int main() {
    int choice;
    double a, b;

    do {
        printf("\n===== SMART CALCULATOR =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 5) {
            printf("Enter two numbers: ");
            scanf("%lf %lf", &a, &b);
        }

        switch (choice) {
            case 1:
                printf("Result = %.2lf\n", a + b);
                break;

            case 2:
                printf("Result = %.2lf\n", a - b);
                break;

            case 3:
                printf("Result = %.2lf\n", a * b);
                break;

            case 4:
                if (b != 0)
                    printf("Result = %.2lf\n", a / b);
                else
                    printf("Error: Division by zero!\n");
                break;

            case 5:
                if (b != 0)
                    printf("Result = %d\n", (int)a % (int)b);
                else
                    printf("Error: Modulus by zero!\n");
                break;

            case 6:
                printf("Thank you for using Calculator!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 6);

    return 0;
}