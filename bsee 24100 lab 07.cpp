#include <iostream>
using namespace std;

// LINKED LIST NODE
class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// STACK CLASS USING LINKED LIST
class Stack {
private:
    Node* top;   // POINTER TO TOP ELEMENT

public:
    Stack() {
        top = nullptr;
    }

    // PUSH – INSERT AT TOP
    void push(int value) {
        Node* newNode = new Node(value);
        newNode->next = top;
        top = newNode;
        cout << "PUSHED: " << value << endl;
    }

    // POP – REMOVE FROM TOP
    void pop() {
        if (isEmpty()) {
            cout << "STACK IS EMPTY! CANNOT POP." << endl;
            return;
        }
        int poppedValue = top->data;
        Node* temp = top;
        top = top->next;
        delete temp;
        cout << "POPPED: " << poppedValue << endl;
    }

    // PEEK – SHOW TOP ELEMENT
    void peek() {
        if (isEmpty()) {
            cout << "STACK IS EMPTY!" << endl;
            return;
        }
        cout << "TOP ELEMENT: " << top->data << endl;
    }

    // CHECK IF STACK IS EMPTY
    bool isEmpty() {
        return top == nullptr;
    }
};

// MENU DRIVEN MAIN FUNCTION
int main() {
    Stack s;
    int choice, value;

    do {
        cout << endl;
        cout << "===== STACK MENU =====" << endl;
        cout << "1. PUSH ELEMENT" << endl;
        cout << "2. POP ELEMENT" << endl;
        cout << "3. VIEW TOP ELEMENT" << endl;
        cout << "4. CHECK IF EMPTY" << endl;
        cout << "5. EXIT" << endl;
        cout << "ENTER YOUR CHOICE: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "ENTER VALUE TO PUSH: ";
            cin >> value;
            s.push(value);
            break;

        case 2:
            s.pop();
            break;

        case 3:
            s.peek();
            break;

        case 4:
            if (s.isEmpty())
                cout << "STACK IS EMPTY" << endl;
            else
                cout << "STACK IS NOT EMPTY" << endl;
            break;

        case 5:
            cout << "EXITING PROGRAM..." << endl;
            break;

        default:
            cout << "INVALID CHOICE! TRY AGAIN." << endl;
        }

    } while (choice != 5);

    return 0;
}
