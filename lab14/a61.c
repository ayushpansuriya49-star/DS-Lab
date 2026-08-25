#include <stdio.h>

char stack[100];
int top = -1;

void push(char ch) {
    stack[++top] = ch;
}

char pop() {
    if(top == -1) return '\0'; 
    return stack[top--];
}

int isValid(char s[]) {
    for(int i = 0; s[i] != '\0'; i++) {
        if(s[i] == '(' || s[i] == '[' || s[i] == '{') {
            push(s[i]);
        }
        else if(s[i] == ')' || s[i] == ']' || s[i] == '}') {
            char poppedChar = pop();
            if((poppedChar == '(' && s[i] != ')') ||
               (poppedChar == '[' && s[i] != ']') ||
               (poppedChar == '{' && s[i] != '}')) {
                return 0;
            }
        }
    }
    return (top == -1); 
}

int main() {
    char s[100];
    printf("Enter input string: ");
    scanf("%s", s);

    if(isValid(s)) {
        printf("String is VALID\n");
    } else {
        printf("String is NOT VALID\n");
    }
    return 0;
}
