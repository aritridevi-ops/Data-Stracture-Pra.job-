#include <stdio.h>

#define MAX 100

int main()
{
    int stack[MAX], top = -1;
    int choice, value;

    while (1)
    {
        printf("\n1. PUSH");
        printf("\n2. POP");
        printf("\n3. EXIT");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                if (top == MAX - 1)
                    printf("Stack Overflow!");
                else
                {
                    printf("Enter value: ");
                    scanf("%d", &value);

                    stack[++top] = value;

                    printf("Data inserted successfully.");
                }
                break;

            case 2:
                if (top == -1)
                    printf("Stack Underflow!");
                else
                    printf("Deleted element: %d", stack[top--]);
                break;

            case 3:
                return 0;

            default:
                printf("Invalid choice.");
        }
    }

    return 0;
}