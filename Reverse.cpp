#include <iostream>
#include <stack>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void insert(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        Node* temp = head;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newNode;
    }
}

void display() {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

void reverse() {
    stack<int> s;
    Node* temp = head;

    while (temp != NULL) {
        s.push(temp->data);
        temp = temp->next;
    }

    temp = head;

    while (temp != NULL) {
        temp->data = s.top();
        s.pop();
        temp = temp->next;
    }
}

int main() {
    insert(10);
    insert(20);
    insert(30);

    cout << "Original Linked List:\n";
    display();

    reverse();

    cout << "Reversed Linked List:\n";
    display();

    while (head != NULL) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}