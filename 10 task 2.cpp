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

void deleteBeginning() {
    if (head == NULL) {
        cout << "List is empty" << endl;
    }
    else if (head->next == head) {
        delete head;
        head = NULL;
    }
    else {
        Node *temp = head;
        Node *last = head;

        while (last->next != head) {
            last = last->next;
        }

        head = head->next;
        last->next = head;

        delete temp;
    }
}

void deleteEnd() {
    if (head == NULL) {
        cout << "List is empty" << endl;
    }
    else if (head->next == head) {
        delete head;
        head = NULL;
    }
    else {
        Node *temp = head;

        while (temp->next->next != head) {
            temp = temp->next;
        }

        Node *last = temp->next;
        temp->next = head;

        delete last;
    }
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

    cout << "Original List: ";
    display();

    deleteBeginning();

    cout << "After Deletion from Beginning: ";
    display();

    deleteEnd();

    cout << "After Deletion from End: ";
    display();

    return 0;
}