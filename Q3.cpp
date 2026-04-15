#include <iostream>
using namespace std;
#define SIZE 5 

class CircularQueue {
    int arr[SIZE];
    int front = -1, rear = -1;

public:
    bool isFull() {
        return (front == (rear + 1) % SIZE);
    }

    bool isEmpty() {
        return (front == -1);
    }

    void enqueue(int val) {
        if (isFull()) {
            cout << "Queue Overflow!" << endl;
            return;
        }
        if (isEmpty()) front = 0;

        rear = (rear + 1) % SIZE;
        arr[rear] = val;
        cout << val << " added." << endl;
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow!" << endl;
            return;
        }
        cout << arr[front] << " removed." << endl;

        if (front == rear) front = rear = -1;
        else front = (front + 1) % SIZE;  
    }

    void display() {
        if (isEmpty()) { 
            cout << "Empty!" << endl;
            return;
        }
        cout << "Queue: " << endl;
        int i = front;
        while (true) {
            cout << arr[i] << " ";
            if (i == rear) break;
            i = (i + 1) % SIZE;
        }
        cout << endl;
    }
};

int main() {
    CircularQueue q;
    int a, b;
    while (true) {
        cout << "1.Enqueue 2.Dequeue 3.Display 4.Exit: " << endl;
        cin >> a;
        if (a == 1) { cin >> b; q.enqueue(b); q.display(); }
        else if (a == 2) { q.dequeue(); q.display(); }
        else if (a == 3) { q.display(); }
        else break;
    }
    return 0;
}