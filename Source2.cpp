#include <iostream>
using namespace std;
// Node class
class Node {
public:
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = NULL;
    }
};
// Queue class
class Queue {
private:
    Node* front;   // points to the front (oldest element)
    Node* rear;    // points to the rear (newest element)
public:
    // Constructor
    Queue() {
        front = NULL;
        rear = NULL;
    }
    // Check if queue is empty
    bool isEmpty() {
        return front == NULL;
    }
    // Enqueue: insert element at the rear
    void enqueue(int val) {
        Node* newNode = new Node(val);
        newNode->data = val;
        newNode->next = NULL;
        if (isEmpty()) {
            // First element: both front and rear point to it
            front = rear = newNode;
        }
        else {
            // Add at the rear and update rear pointer
            rear->next = newNode;
            rear = newNode;
        }
        cout << val << " enqueued into the queue." << endl;
        display();   // show queue after each operation
    }
    // Dequeue: remove element from the front
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow! Cannot dequeue from an empty queue." << endl;
            return;
        }
        Node* temp = front;
        int removedValue = temp->data;
        front = front->next;
        // If queue becomes empty after dequeue, rear should also be null
        if (front == NULL) {
            rear = NULL;
        }
        delete temp;
        cout << removedValue << " dequeued from the queue." << endl;
        display();
    }
    // Front: view the front element without removing it
    void frontElement() {
        if (isEmpty()) {
            cout << "Queue is empty. No front element to display." << endl;
        }
        else {
            cout << "Front element: " << front->data << endl;
        }
    }
    // Display all elements from front to rear
    void display() {
        if (isEmpty()) {
            cout << "Queue is currently empty." << endl;
            return;
        }
        cout << "Queue: ";
        Node* current = front;
        while (current != NULL) {
            cout << current->data;
            if (current->next != NULL) cout << "  ";
            current = current->next;
        }
        cout << endl;
    }
};
int main() {
    Queue q;
    int choice, value;
    do {
        cout << endl;
        cout << "     QUEUE MENU    " << endl;
        cout << "1. Enqueue (insert at rear)" << endl;
        cout << "2. Dequeue (remove from front)" << endl;
        cout << "3. Front (view front element)" << endl;
        cout << "4. Check if queue is empty" << endl;
        cout << "5. Display entire queue" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter value to enqueue: ";
            cin >> value;
            q.enqueue(value);
            break;
        case 2:
            q.dequeue();
            break;
        case 3:
            q.frontElement();
            break;
        case 4:
            if (q.isEmpty())
                cout << "Queue is empty." << endl;
            else
                cout << "Queue is not empty." << endl;
            break;
        case 5:
            q.display();
            break;
        case 6:
            cout << " Program exit! " << endl;
            break;
        default:
            cout << "Invalid choice! Enter a number between 1 and 6." << endl;
        }
    } while (choice != 6);
    return 0;
}
