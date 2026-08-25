#include <stdio.h>
#define MAX 10

int stack[MAX];
int top = -1;

void push(int x) {
    if (top == MAX - 1) {
        printf("Stack Overflow!\n");
    } else {
        stack[++top] = x;
    }
}

int pop() {
    if (top == -1) {
        return -1; // sentinel for underflow
    } else {
        return stack[top--];
    }
}

void check(char arr[]) {
    int i = 0;

    // Push until 'c'
    while (arr[i] != 'c' && arr[i] != '\0') {
        push(arr[i]);
        i++;
    }

    // Skip the 'c'
    if (arr[i] == 'c') i++;

    // Compare remaining characters with stack
    while (arr[i] != '\0') {
        int val = pop();
        if (val == -1 || arr[i] != val) {
            printf("Invalid\n");
            return;
        }
        i++;
    }

    // If stack is empty, it's valid
    if (top == -1) {
        printf("Valid\n");
    } else {
        printf("Invalid\n");
    }
}

int main() {
    char arr[20];
    printf("Enter input string: ");
    scanf("%s", arr);  // safer than reading char by char

    check(arr);
    return 0;
}
