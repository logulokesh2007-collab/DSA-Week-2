#include <iostream>
#include <stack>
#include <string>
using namespace std;

stack<string> undoStack;
stack<string> redoStack;

string text = "";

void typeText(string newText) {
    undoStack.push(text);
    text += newText;

    while (!redoStack.empty()) {
        redoStack.pop();
    }

    cout << "Text: " << text << endl;
}

void undo() {
    if (undoStack.empty()) {
        cout << "Nothing to undo!\n";
        return;
    }

    redoStack.push(text);
    text = undoStack.top();
    undoStack.pop();

    cout << "Undo: " << text << endl;
}

void redo() {
    if (redoStack.empty()) {
        cout << "Nothing to redo!\n";
        return;
    }

    undoStack.push(text);
    text = redoStack.top();
    redoStack.pop();

    cout << "Redo: " << text << endl;
}

int main() {
    int choice;
    string input;

    do {
        cout << "\n--- TEXT EDITOR ---\n";
        cout << "1. Type Text\n";
        cout << "2. Undo\n";
        cout << "3. Redo\n";
        cout << "4. Display Text\n";
        cout << "5. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter text: ";
                getline(cin >> ws, input);
                typeText(input);
                break;

            case 2:
                undo();
                break;

            case 3:
                redo();
                break;

            case 4:
                cout << "Current Text: " << text << endl;
                break;

            case 5:
                cout << "Exiting Editor...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}