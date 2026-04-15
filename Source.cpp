#include <iostream>
using namespace std;

// Circular Queue class
class CircularQueue {
public:
    int* arr;        // dynamic array to store elements
    int front;       // index of the front element
    int rear;        // index of the rear element
    int capacity;    // maximum size of the queue
    int count;       // current number of elements
    // Constructor
    CircularQueue(int size) {
        capacity = size;
        arr = new int[capacity];
        front = -1;
        rear = -1;
        count = 0;
    }
    // Check if queue is empty
    bool isEmpty() {
        return count == 0;
    }

    // Check if queue is full
    bool isFull() {
        return count == capacity;
    }

    // Enqueue: insert element at the rear
    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue Overflow! Cannot enqueue " << value << endl;
            return;
        }

        // First element insertion
        if (isEmpty()) {
            front = 0;
            rear = 0;
        }
        else {
            // Move rear circularly
            rear = (rear + 1) % capacity;
        }

        arr[rear] = value;
        count++;
        cout << value << " enqueued successfully." << endl;
        display();   // show queue after each operation
    }

    // Dequeue: remove element from the front
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow! Cannot dequeue from empty queue." << endl;
            return;
        }

        int removedValue = arr[front];

        // If only one element was present, reset queue to empty
        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else {
            // Move front circularly
            front = (front + 1) % capacity;
        }

        count--;
        cout << removedValue << " dequeued successfully." << endl;
        display();
    }

    // Peek: view front element without removing it
    void peek() {
        if (isEmpty()) {
            cout << "Queue is empty. No front element to display." << endl;
        }
        else {
            cout << "Front element: " << arr[front] << endl;
        }
    }

    // Display all elements from front to rear in circular order
    void display() {
        if (isEmpty()) {
            cout << "Queue is currently empty." << endl;
            return;
        }

        cout << "Queue: ";
        // Traverse from front to rear circularly
        int i = front;
        while (true) {
            cout << arr[i];
            if (i == rear) break;
            cout << "  ";   // separator between elements
            i = (i + 1) % capacity;
        }
        cout << endl;
    }
};

int main() {
    int size;
    cout << "Enter the maximum size of the circular queue: ";
    cin >> size;

    CircularQueue cq(size);
    int choice, value;

    do {
        cout << "\n     CIRCULAR QUEUE MENU    " << endl;
        cout << "1. Enqueue (insert element)" << endl;
        cout << "2. Dequeue (remove element)" << endl;
        cout << "3. Peek (view front element)" << endl;
        cout << "4. Check if queue is empty" << endl;
        cout << "5. Check if queue is full" << endl;
        cout << "6. Display the queue" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value to enqueue: ";
            cin >> value;
            cq.enqueue(value);
            break;
        case 2:
            cq.dequeue();
            break;
        case 3:
            cq.peek();
            break;
        case 4:
            if (cq.isEmpty())
                cout << "Queue is empty." << endl;
            else
                cout << "Queue is not empty." << endl;
            break;
        case 5:
            if (cq.isFull())
                cout << "Queue is full." << endl;
            else
                cout << "Queue is not full." << endl;
            break;
        case 6:
            cq.display();
            break;
        case 7:
            cout << "Program exit!" << endl;
            break;
        default:
            cout << "Invalid choice! Enter a number between 1 and 7." << endl;
        }
    } while (choice != 7);

    return 0;
}
