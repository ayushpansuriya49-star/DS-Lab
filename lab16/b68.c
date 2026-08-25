#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int val)
{
    if (top == MAX - 1)
    {
        printf("Stack Overflow\n");
        return;
    }
    stack[++top] = val;
}

int pop()
{
    if (top == -1)
    {
        printf("Stack Underflow\n");
        exit(1);
    }
    return stack[top--];
}

int evaluatePrefix(char *expr)
{
    int length = strlen(expr);

    for (int i = length - 1; i >= 0; i--)
    {
        if (isdigit(expr[i]))
        {
            push(expr[i] - '0');
        }
        else
        {

            int op1 = pop();
            int op2 = pop();

            switch (expr[i])
            {
            case '+':
                push(op1 + op2);
                break;
            case '-':
                push(op1 - op2);
                break;
            case '*':
                push(op1 * op2);
                break;
            case '/':
                push(op1 / op2);
                break;
            default:
                printf("Invalid operator %c\n", expr[i]);
                exit(1);
            }
        }
    }
    return pop();
}

int main()
{
    char expr[MAX];

    printf("Enter a prefix expression: ");
    scanf("%s", expr);

    int result = evaluatePrefix(expr);
    printf("Result of prefix expression: %d\n", result);

    return 0;
}
