#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;
};

class Stack {
public:
    Node* top = NULL;
public:
    void push(int val) {
        Node* newNode = new Node();
        newNode->data = val;
        newNode->next = top;
        top = newNode;
        cout << val << " PUSHED ";
    }

    void pop() {
        if (top == NULL) {
            cout << "Stack Underflow!" << endl;
            return;
        }
        Node* temp = top;
        top = top->next;
        cout << temp->data << " popped" << endl;
        delete temp;
    }

    void peek() {
        if
            (top) cout << "Top: " << top->data << endl;
        else
            cout << "Stack Empty!" << endl;
    }

    void display() {
        Node* t = top;
        while (t) {
            cout << t->data << " -> ";
            t = t->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    Stack a;
    int b, c;
    while (true) {
        cout << "1.Push 2.Pop 3.Peek 4.Exit: " << endl;
        cin >> b;
        if (b == 1) { cin >> c; a.push(c); a.display(); }
        else if (b == 2) { a.pop(); a.display(); }
        else if (b == 3) { a.peek(); }
        else break;
    }
    return 0;
}