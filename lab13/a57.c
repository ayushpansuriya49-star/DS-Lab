#include <stdio.h>
#define MAX 10

int stack[MAX];
int top = -1;

void push(int x) {
    if (top == MAX - 1) {
        printf("Stack Overflow!\n");
    } else {
        stack[++top] = x;
        printf("%d pushed into stack.\n", x);
    }
}

void pop() {
    if (top == -1) {
        printf("Stack Underflow!\n");
    } else {
        printf("%d popped from stack.\n", stack[top--]);
    }
}

void display() {
    if (top == -1) {
        printf("Stack is empty.\n");
    } else {
        printf("Stack elements are:\n");
        for (int i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

void peep(int k) {
    if (top - k + 1 < 0) {
        printf("Invalid position!\n");
    } else {
        printf("Element at position %d from top is %d\n", k, stack[top - k + 1]);
    }
}

void change(int k, int x) {
    if (top - k + 1 < 0) {
        printf("Invalid position!\n");
    } else {
        stack[top - k + 1] = x;
        printf("Element at position %d from top changed to %d\n", k, x);
    }
}

int main() {
    int choice, val, k;

    while (1) {
        printf("\n--- Stack Menu ---\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. DISPLAY\n");
        printf("4. PEEP\n");
        printf("5. CHANGE\n");
        printf("6. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &val);
                push(val);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Enter position from top to peep: ");
                scanf("%d", &k);
                peep(k);
                break;
            case 5:
                printf("Enter position from top to change: ");
                scanf("%d", &k);
                printf("Enter new value: ");
                scanf("%d", &val);
                change(k, val);
                break;
            case 6:
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}
