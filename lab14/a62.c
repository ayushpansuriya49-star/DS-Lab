#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* removeStars(char* s) {
    int n = strlen(s);
    char* stack = (char*)malloc((n + 1) * sizeof(char)); 
    int top = 0; 

    for (int i = 0; i < n; i++) {
        if (s[i] == '*') {
            if (top > 0) {
                top--; 
            } 
        } else {
            stack[top++] = s[i];
        }
    }
    stack[top] = '\0'; 
    return stack;
}

int main() {
    char s1[] = "leet**cod*e";
    char s2[] = "erase*****";

    char* result1 = removeStars(s1);
    char* result2 = removeStars(s2);

    printf("Input: %s\nOutput: %s\n\n", s1, result1);
    printf("Input: %s\nOutput: %s\n", s2, result2);

    free(result1);
    free(result2);

    return 0;
}
