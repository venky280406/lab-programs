#include <stdio.h>
#include <ctype.h>

int top = -1;
char stack[100];

void push(char ch) {
    top++;
    stack[top] = ch;
}

char pop() {
    return stack[top--];
}

int priority(char s) {
    if (s == '^') return 3;
    if (s == '*' || s == '/' || s=='%') return 2;
    if (s == '+' || s == '-') return 1;
    return 0;
}

void infixToPostfix(char* exp) {
    for (int i = 0; exp[i] != '\0'; i++) {
        char ch = exp[i];

        if (ch == ' ') continue;

        else if (isalnum(ch)) {
            printf("%c ", ch);
        }
        else if (ch == '(') {
            push(ch);
        }
        else if (ch == ')') {
            while (top != -1 && stack[top] != '(') {
                printf("%c ", pop());
            }
            pop();
        }
        else {
            while (top != -1 && priority(stack[top]) >= priority(ch)) {
                printf("%c ", pop());
            }
            push(ch);
        }
    }

    while (top != -1) {
        printf("%c ", pop());
    }
    printf("\n");
}

int main() {
    char exp[100];

    printf("Enter Infix Expression: ");
    fgets(exp, sizeof(exp), stdin);

    printf("Postfix Expression: ");
    infixToPostfix(exp);

    return 0;
}
