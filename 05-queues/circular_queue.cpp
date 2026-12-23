#include <iostream>
using namespace std;

class CircularQueue {
private:
    int *items;
    int front, rear, size;

public:
    // Constructor to initialize the circular queue with a user-defined size
    CircularQueue(int queueSize) {
        size = queueSize;
        items = new int[size];
        front = -1;
        rear = -1;
    }

    // Destructor to free the dynamically allocated memory
    ~CircularQueue() {
        delete[] items;
    }

    // Function to check if the queue is full
    bool isFull() {
        if ((front == 0 && rear == size - 1)) {
            return true;
        }
        return false;
    }

    // Function to check if the queue is empty
    bool isEmpty() {
        return (front == -1);
    }

    // Function to add an element to the queue
    void enqueue() {
        if (isFull()) {
            cout << "Queue is Full!" << endl;
            return;
        }
        int element;
        cout<<"Enter the element to add in the Queue :"<<endl;
        cin>>element;

        if (front == -1 && rear==-1) { // Insert first element
            front = rear = 0;
        } else if (rear == size - 1 && front != 0) {
            rear = 0; // Wrap around
        } else {
            rear++;
        }

        items[rear] = element;
        cout << "Inserted " << element << endl;
    }

    // Function to remove an element from the queue
    int dequeue() {
        if (isEmpty()) {
            cout << "Queue is Empty!" << endl;
            return -1;
        }

        int element = items[front];
        items[front] = -1; // Optional: Clear the slot

        if (front == rear) { // Queue has only one element
            front = rear = -1;
        } else if (front == size - 1) {
            front = 0; // Wrap around
        } else {
            front++;
        }

        cout << "Deleted " << element << endl;
        return element;
    }

    // Function to display the queue
    void display() {
        if (isEmpty()) {
            cout << "Queue is Empty!" << endl;
            return;
        }

        cout << "Queue elements: ";
        if (rear >= front) {
            for (int i = front; i <= rear; i++)
                cout << items[i] << " ";
        } else {
            for (int i = front; i < size; i++)
                cout << items[i] << " ";
            for (int i = 0; i <= rear; i++)
                cout << items[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    int queueSize;

    // Input queue size from user
    cout << "Enter the size of the circular queue: ";
    cin >> queueSize;

    CircularQueue q(queueSize);
    for(int i=0;i<queueSize;i++){
    	q.enqueue();
		}

    q.display();

    q.dequeue();
    q.dequeue();
    q.display();
    
    q.enqueue();
    q.enqueue();
    q.display();
//    q.enqueue();
//    q.display();

    return 0;
}

