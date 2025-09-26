#include <iostream>
#include <cstring>
#include <cctype>
#include "stack.h"
using namespace std;

// precedence of operators
int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3;
    return 0;
}

bool isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
}

// Convert infix to postfix
void infixToPostfix(const char infix[], char postfix[]) {
    Stack<char> st(strlen(infix));
    int k = 0; // index for postfix

    for (int i = 0; i < strlen(infix); i++) {
        char c = infix[i];

        // operand (digit)
        if (isdigit(c)) {
            postfix[k++] = c;
            // handle multi-digit numbers
            while (i + 1 < strlen(infix) && isdigit(infix[i + 1])) {
                postfix[k++] = infix[++i];
            }
            postfix[k++] = ' '; // delimiter
        }
        else if (c == '(') {
            st.push(c);
        }
        else if (c == ')') {
            while (!st.isEmpty() && st.peek() != '(') {
                postfix[k++] = st.pop();
                postfix[k++] = ' ';
            }
            if (!st.isEmpty()) st.pop(); // remove '('
        }
        else if (isOperator(c)) {
            while (!st.isEmpty() && precedence(st.peek()) >= precedence(c)) {
                postfix[k++] = st.pop();
                postfix[k++] = ' ';
            }
            st.push(c);
        }
    }

    // pop remaining operators
    while (!st.isEmpty()) {
        postfix[k++] = st.pop();
        postfix[k++] = ' ';
    }

    postfix[k] = '\0'; // terminate string
}

// Evaluate postfix expression
int evaluatePostfix(const char postfix[]) {
    Stack<int> st(strlen(postfix));

    for (int i = 0; i < strlen(postfix); i++) {
        char c = postfix[i];

        if (isdigit(c)) {
            int num = 0;
            while (i < strlen(postfix) && isdigit(postfix[i])) {
                num = num * 10 + (postfix[i] - '0');
                i++;
            }
            st.push(num);
        }
        else if (isOperator(c)) {
            int val2 = st.pop();
            int val1 = st.pop();
            switch (c) {
                case '+': st.push(val1 + val2); break;
                case '-': st.push(val1 - val2); break;
                case '*': st.push(val1 * val2); break;
                case '/': st.push(val1 / val2); break;
                case '^': {
                    int res = 1;
                    for (int j = 0; j < val2; j++) res *= val1;
                    st.push(res);
                    break;
                }
            }
        }
    }
    return st.pop();
}

// Demo
int main() {
    const char expr[] = "(8+2)*(5-3)";
    char postfix[100];

    cout << "Infix: " << expr << endl;

    infixToPostfix(expr, postfix);
    cout << "Postfix: " << postfix << endl;

    int result = evaluatePostfix(postfix);
    cout << "Result: " << result << endl;

    return 0;
}
