#include <iostream>
using namespace std;

#define SIZE 5

int queueArray[SIZE];
int front = -1, rear = -1;

void enqueue(int value) {
    if (rear == SIZE - 1) {
        cout << "Queue is full!\n";
        return;
    }

    if (front == -1)
        front = 0;

    rear++;
    queueArray[rear] = value;

    cout << "Inserted: " << value << endl;
}

void dequeue() {
    if (front == -1) {
        cout << "Queue is empty!\n";
        return;
    }

    cout << "Deleted: " << queueArray[front] << endl;

    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }
}

void display() {
    if (front == -1) {
        cout << "Queue is empty!\n";
        return;
    }

    cout << "Queue elements: ";

    for (int i = front; i <= rear; i++) {
        cout << queueArray[i] << " ";
    }
    cout << endl;
}

int main() {
    int choice, value;

    do {
        cout << "\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 4);

    return 0;
}