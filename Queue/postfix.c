#include <stdio.h>
#include <ctype.h>    // for isdigit()
#include <stdlib.h>   // for atoi()
#include <math.h>     // for pow()

#define MAX 100

int stack[MAX];
int top = -1;

void push(int value) {
    stack[++top] = value;
}

int pop() {
    return stack[top--];
}

int evaluatePostfix(char* exp) {
    int i;
    for (i = 0; exp[i] != '\0'; i++) {
        char ch = exp[i];

        // Skip spaces
        if (ch == ' ') continue;

        // Multi-digit numbers
        if (isdigit(ch)) {
            int num = 0;
            while (isdigit(exp[i])) {
                num = num * 10 + (exp[i] - '0');
                i++;
            }
            i--; // to re-align with for loop
            push(num);
        } else {
            int val2 = pop();
            int val1 = pop();

            switch (ch) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
                case '%': push(val1 % val2); break;
                case '^': push(pow(val1, val2)); break;
                default: 
                    printf("Invalid operator: %c\n", ch); 
                    return 0;
            }
        }
    }
    return pop();
}

int main() {
    char postfix[MAX];

    printf("Enter postfix expression (e.g., 2 3 + 4 *):\n");
    fgets(postfix, MAX, stdin);

    int result = evaluatePostfix(postfix);
    printf("Result of postfix expression = %d\n", result);

    return 0;
}
