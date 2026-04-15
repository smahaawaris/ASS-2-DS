#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;
};

class Queue {
    Node* front = NULL;
    Node* rear = NULL;

public:
    void enqueue(int val) {
        Node* newNode = new Node();
        newNode->data = val;
        newNode->next = NULL;
        if (rear == NULL) {
            front = rear = newNode;
        }
        else {
            rear->next = newNode;
            rear = newNode;
        }
        cout << val << " enqueued." << endl;
    }
    void dequeue() {
        if (front == NULL) {
            cout << "Queue Underflow!" << endl;
            return;
        }
        Node* temp = front;
        front = front->next;

        if (front == NULL) 
            rear = NULL;

        cout << temp->data << " dequeued." << endl;
        delete temp;
    }

    void showFront() {
        if (front) cout << "Front: " << front->data << endl;
        else cout << "Queue is Empty!" << endl;
    }
    void display() {
        Node* t = front;
        while (t) {
            cout << t->data << " <- ";
            t = t->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    Queue q;
    int a, b;
    while (true) {
        cout << "1.Enqueue 2.Dequeue 3.Front 4.Exit: " << endl;
        cin >> a;
        if (a == 1) { cin >> b; q.enqueue(b); q.display(); }
        else if (a == 2) { q.dequeue(); q.display(); }
        else if (a == 3) { q.showFront(); }
        else break;
    }
    return 0;
}