#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
};

Node *head = NULL;

void create(int value) {
    Node *newNode = new Node;
    newNode->data = value;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
    }
    else {
        Node *temp = head;

        while (temp->next != head) {
            temp = temp->next;
        }

        temp->next = newNode;
        newNode->next = head;
    }
}

void search(int value) {
    if (head == NULL) {
        cout << "List is empty" << endl;
        return;
    }

    Node *temp = head;
    int position = 1;

    do {
        if (temp->data == value) {
            cout << "Value found at position " << position << endl;
            return;
        }

        temp = temp->next;
        position++;

    } while (temp != head);

    cout << "Value not found" << endl;
}

void display() {
    if (head == NULL) {
        cout << "List is empty" << endl;
        return;
    }

    Node *temp = head;

    do {
        cout << temp->data << " -> ";
        temp = temp->next;
    } while (temp != head);

    cout << "Head" << endl;
}

int main() {
    create(10);
    create(20);
    create(30);
    create(40);

    cout << "Circular Linked List: ";
    display();

    search(30);
    search(50);

    return 0;
}