#include <iostream>
using namespace std;

class Queue {
private:
    int* arr;        // Array to store queue elements
    int capacity;    // Maximum size of the queue
    int front;       // Front points to the front element in the queue
    int rear;        // Rear points to the last element in the queue
    int currentSize; // Current size of the queue

public:
    // Constructor to initialize the queue with a given capacity
    Queue(int cap) {
        capacity = cap;
        arr = new int[capacity];  // Dynamically allocate memory for the array
        front = 0;
        rear = -1;
        currentSize = 0;
    }

    // Destructor to clean up allocated memory
    ~Queue() {
        delete[] arr;
    }

    // Enqueue operation: Add an element to the queue
    void enqueue(int x) {
        if (isFull()) {
            cout << "Queue is full. Cannot enqueue " << x << endl;
            return;
        }
        rear = (rear + 1) % capacity;  // Circular increment
        arr[rear] = x;
        currentSize++;
    }

    // Dequeue operation: Remove the front element from the queue
    int dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty. Cannot dequeue." << endl;
            return -1;
        }
        int item = arr[front];
        front = (front + 1) % capacity;  // Circular increment
        currentSize--;
        return item;
    }

    // Front operation: Return the front element without removing it
    int frontElement() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return -1;
        }
        return arr[front];
    }

    // Check if the queue is full
    bool isFull() {
        return currentSize == capacity;
    }

    // Check if the queue is empty
    bool isEmpty() {
        return currentSize == 0;
    }

    // Get the size of the queue
    int size() {
        return currentSize;
    }
};

// Main function to take input and perform operations
int main() {
    int cap, choice, val;

    cout << "Enter the capacity of the queue: ";
    cin >> cap;

    Queue q(cap);

    // Enqueue user inputs
    cout << "Enter the number of elements to enqueue: ";
    int numElements;
    cin >> numElements;

    for (int i = 0; i < numElements; i++) {
        cout << "Enter element to enqueue: ";
        cin >> val;
        q.enqueue(val);
    }

    // Menu-driven operations
    do {
        cout << "\nQueue Operations Menu:\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Front Element\n";
        cout << "4. Check if Queue is Full\n";
        cout << "5. Check if Queue is Empty\n";
        cout << "6. Get Queue Size\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter element to enqueue: ";
                cin >> val;
                q.enqueue(val);
                break;
            case 2:
                cout << "Dequeued element: " << q.dequeue() << endl;
                break;
            case 3:
                cout << "Front element: " << q.frontElement() << endl;
                break;
            case 4:
                if (q.isFull()) {
                    cout << "Queue is full." << endl;
                } else {
                    cout << "Queue is not full." << endl;
                }
                break;
            case 5:
                if (q.isEmpty()) {
                    cout << "Queue is empty." << endl;
                } else {
                    cout << "Queue is not empty." << endl;
                }
                break;
            case 6:
                cout << "Queue size: " << q.size() << endl;
                break;
            case 7:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 7);

    return 0;
}
