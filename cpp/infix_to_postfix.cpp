#include <iostream>
#include <string>
#include <stack>
#include <cctype>
using namespace std;

int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

bool isOperator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/' || c == '^';
}

string infixToPostfix(string s) {
    stack<char> st;
    string out;

    for (int i = 0; i < (int)s.size(); i++) {
        char c = s[i];
        if (c == ' ') continue;

        if (isalnum((unsigned char)c)) {
            // Take the whole number or variable name together
            while (i < (int)s.size() && isalnum((unsigned char)s[i]))
                out += s[i++];
            i--;
            out += ' ';
        } else if (c == '(') {
            st.push(c);
        } else if (c == ')') {
            while (!st.empty() && st.top() != '(') {
                out += st.top();
                out += ' ';
                st.pop();
            }
            if (!st.empty()) st.pop(); // remove '('
        } else if (isOperator(c)) {
            // ^ is right-associative, the others are left-associative
            while (!st.empty() && st.top() != '(' &&
                   (precedence(st.top()) > precedence(c) ||
                    (precedence(st.top()) == precedence(c) && c != '^'))) {
                out += st.top();
                out += ' ';
                st.pop();
            }
            st.push(c);
        }
    }

    while (!st.empty()) {
        out += st.top();
        out += ' ';
        st.pop();
    }
    return out;
}

int main() {
    string expr;
    cout << "Enter an infix expression (e.g. A+B*(C-D)): ";
    getline(cin, expr);
    cout << "Postfix: " << infixToPostfix(expr) << endl;
    return 0;
}
