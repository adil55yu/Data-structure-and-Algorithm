#include <iostream>
using namespace std;

int stack[5];
int top = -1;

void push(int value) {
    if (top == 4) {
        cout << "Stack Overflow" << endl;
    }
    else {
        top++;
        stack[top] = value;
    }
}

void pop() {
    if (top == -1) {
        cout << "Stack Underflow" << endl;
    }
    else {
        cout << "Deleted: " << stack[top] << endl;
        top--;
    }
}

void display() {
    if (top == -1) {
        cout << "Stack is empty" << endl;
    }
    else {
        for (int i = top; i >= 0; i--) {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    push(10);
    push(20);
    push(30);

    cout << "Stack elements: ";
    display();

    pop();

    cout << "After pop: ";
    display();

    return 0;
}