#include <iostream>
using namespace std;

struct Student {
    int roll;
    string name;
    int marks[3];
    Student *next;
};

Student *top = NULL;

void push() {
    Student *newNode = new Student;

    cout << "Enter Roll Number: ";
    cin >> newNode->roll;

    cout << "Enter Name: ";
    cin >> newNode->name;

    for (int i = 0; i < 3; i++) {
        cout << "Enter marks of subject " << i + 1 << ": ";
        cin >> newNode->marks[i];
    }

    newNode->next = top;
    top = newNode;

    cout << "Student added successfully!" << endl;
}

void pop() {
    if (top == NULL) {
        cout << "Stack is empty!" << endl;
    }
    else {
        Student *temp = top;
        cout << "Removed student: " << top->name << endl;
        top = top->next;
        delete temp;
    }
}

void display() {
    Student *temp = top;

    if (top == NULL) {
        cout << "Stack is empty!" << endl;
    }
    else {
        while (temp != NULL) {
            cout << "\nRoll Number: " << temp->roll;
            cout << "\nName: " << temp->name;

            for (int i = 0; i < 3; i++) {
                cout << "\nSubject " << i + 1 << " Marks: "
                     << temp->marks[i];
            }

            cout << "\n-------------------";
            temp = temp->next;
        }
    }
}

int main() {
    push();
    push();

    cout << "\nStudent Records:";
    display();

    cout << "\n\nAfter Pop:";
    pop();

    display();

    return 0;
}