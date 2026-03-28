#include <stdio.h>
#include <string.h>

char stack[100];
int top = -1;

void push(char ch) {
    stack[++top] = ch;
}

void pop() {
    top--;
}

int main() {
    char exp[100];

    printf("Enter expression: ");
    scanf("%s", exp);

    for (int i = 0; i < strlen(exp); i++) {
        if (exp[i] == '(') {
            push(exp[i]);
        } 
        else if (exp[i] == ')') {
            if (top == -1) {
                printf("Not Balanced\n");
                return 0;
            }
            pop();
        }
    }

    if (top == -1)
        printf("Balanced Expression\n");
    else
        printf("Not Balanced\n");

    return 0;
}