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
// Stack class
class Stack {
public:
    Node* top;          // pointer to the top node
    int maxSize;        // maximum allowed number of elements
    int currentSize;    // current number of elements
    // Constructor
    Stack(int size) {
        top = NULL;
        maxSize = size;
        currentSize = 0;
    }
    // Check if stack is empty
    bool isEmpty() {
        return top = = NULL;
    }
    // Check if stack is full
    bool isFull() {
        return currentSize >= maxSize;
    }
    // Push: insert an element at the top
    void push(int val) {
        if (isFull()) {
            cout << "Stack Overflow! Cannot push " << val
                << " (maximum size = " << maxSize << ")." << endl;
            return;
        }
        Node* newNode = new Node(val);
        newNode->data = val;
        newNode->next = top;
        top = newNode;
        currentSize++;
        cout << val << " pushed onto the stack." << endl;
        display();   // show stack after each operation
    }
    // Pop: remove the top element
    void pop() {
        if (isEmpty()) {
            cout << "Stack Underflow! Cannot pop from an empty stack." << endl;
            return;
        }
        Node* temp = top;
        top = top->next;
        int poppedValue = temp->data;
        delete temp;       // deallocate memory
        currentSize--;
        cout << poppedValue << " popped from the stack." << endl;
        display();
    }
    // Peek: view the top element 
    void peek() {
        if (isEmpty()) {
            cout << "Stack is empty. No top element to display." << endl;
        }
        else {
            cout << "Top element: " << top->data << endl;
        }
    }
    // Display all elements
    void display() {
        if (isEmpty()) {
            cout << "Stack is currently empty." << endl;
            return;
        }
        cout << "Stack : ";
        Node* current = top;
        while (current != NULL) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
};
int main() {
    int maxSize;
    cout << "Enter maximum size of the stack: ";
    cin >> maxSize;
    Stack s(maxSize);
    int choice, value;
    do {
        cout << endl;
        cout << "     STACK MENU     " << endl;
        cout << "1. Push (insert element)" << endl;
        cout << "2. Pop (remove top element)" << endl;
        cout << "3. Peek (view top element)" << endl;
        cout << "4. Check if stack is empty" << endl;
        cout << "5. Display the entire stack" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter value to push: ";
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
                cout << "Stack is empty." << endl;
            else
                cout << "Stack is not empty." << endl;
            break;
        case 5:
            s.display();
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
