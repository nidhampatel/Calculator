#include <stdio.h>

int add(int a, int b);
int sub(int a, int b);
int mul(int a, int b);
float div(int a, int b);

int main() {
    int choice;
    int n1, n2;

    do {
        printf("\nPress 1 for +");
        printf("\nPress 2 for -");
        printf("\nPress 3 for *");
        printf("\nPress 4 for /");
        printf("\nPress 0 for the exit");
        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 4) {
            printf("Enter the first number: ");
            scanf("%d", &n1);
            printf("Enter the second number: ");
            scanf("%d", &n2);
        }

        switch (choice) {
            case 1:
                printf("Addition of %d and %d is %d\n",
                       n1, n2, add(n1, n2));
                break;

            case 2:
                printf("Subtraction of %d and %d is %d\n",
                       n1, n2, sub(n1, n2));
                break;

            case 3:
                printf("Multiplication of %d and %d is %d\n",
                       n1, n2, mul(n1, n2));
                break;

            case 4:
                if (n2 != 0)
                    printf("Division of %d and %d is %.2f\n",
                           n1, n2, div(n1, n2));
                else
                    printf("Error: Division by zero is not allowed\n");
                break;

            case 0:
                printf("Exiting the program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 0);

    return 0;
}

int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mul(int a, int b) {
    return a * b;
}

float div(int a, int b) {
    return (float)a / b;
}
