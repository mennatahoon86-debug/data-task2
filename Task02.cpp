#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class Stack {
private:
    Node* top;

public:
    Stack() {
        top = NULL;
    }

    void push(int value) {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = top;
        top = newNode;

        cout << value << " pushed into stack" << endl;
    }

    int pop() {
        if (isEmpty()) {
            cout << "Stack is empty!" << endl;
            return -1;
        }

        Node* temp = top;
        int value = top->data;

        top = top->next;
        delete temp;

        return value;
    }

    int getTop() {
        if (isEmpty()) {
            cout << "Stack is empty!" << endl;
            return -1;
        }

        return top->data;
    }

    bool isEmpty() {
        return top == NULL;
    }

    void display() {
        if (isEmpty()) {
            cout << "Stack is empty!" << endl;
            return;
        }

        Node* current = top;

        cout << "Stack elements: ";

        while (current != NULL) {
            cout << current->data << " ";
            current = current->next;
        }

        cout << endl;
    }

    ~Stack() {
        while (top != NULL) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }
};

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.display();

    cout << "Top element: " << s.getTop() << endl;

    cout << "Removed element: " << s.pop() << endl;

    s.display();

    cout << "Top element: " << s.getTop() << endl;

    cout << "Removed element: " << s.pop() << endl;
    cout << "Removed element: " << s.pop() << endl;

    cout << "Is stack empty? "
         << (s.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}
