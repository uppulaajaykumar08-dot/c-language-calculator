//WAP TO CREATE FUMCTIONS WITH TWO INPUTS A AND B AND CALL THEM ACC TO USERS CHOICE:
//	1:ADD
//	2:sub
//	3:MUL */
#include <stdio.h>

// Function declarations
int add(int a, int b);
int sub(int a, int b);
int mul(int a, int b);

int main()
{
    int a, b, choice, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\nChoose an operation:\n");
    printf("1: ADD\n");
    printf("2: SUB\n");
    printf("3: MUL\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            result = add(a, b);
            printf("Addition = %d", result);
            break;

        case 2:
            result = sub(a, b);
            printf("Subtraction = %d", result);
            break;

        case 3:
            result = mul(a, b);
            printf("Multiplication = %d", result);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}

// Function definitions
int add(int a, int b)
{
    return a + b;
}

int sub(int a, int b)
{
    return a - b;
}

int mul(int a, int b)
{
    return a * b;
}
