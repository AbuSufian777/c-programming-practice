#include <iostream>
using namespace std;

class Stack {
    int arr[100];
    int top;
public:
    Stack() {
        top = -1;
    }
    void push(int x) {
        if (top == 99) {
            cout << "Stack is full" << endl;
            return;
        }
        arr[++top] = x;
    }
    void pop() {
        if (top == -1) {
            cout << "Stack is empty" << endl;
            return;
        }
        cout << "Popped: " << arr[top--] << endl;
    }
    void display() {
        if (top == -1) {
            cout << "Stack is empty" << endl;
            return;
        }
        cout << "Stack elements: ";
        for (int i = top; i >= 0; i--) cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    s.pop();
    s.display();
    return 0;
}
