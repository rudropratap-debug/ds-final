
#include <iostream>
using namespace std;

int front = -1, rear = -1; 

void enqueue(int queue[], int num, int size) {
    if ((rear + 1) % size == front) {
        cout << "Queue overflow!" << endl;
    }
    else if (rear == -1 && front == -1) {
        front = rear = 0;
        queue[rear] = num;
    }
    else {
        rear = (rear + 1) % size;
        queue[rear] = num;
    }
}

void dequeue(int size) {
    if (front == -1 && rear == -1) {
        cout << "Queue underflow!" << endl;
    }
    else if (front == rear) {
        cout << "Dequeued element: (last element removed)" << endl;
        front = rear = -1;
    }
    else {
        cout << "Dequeued element at position " << front << endl;
        front = (front + 1) % size;
    }
}

void display(int queue[], int size) {
    if (front == -1 && rear == -1) {
        cout << "Queue is empty!" << endl;
        return;
    }

    cout << "Queue elements: ";
    int i = front;
    while (i != rear) {
        cout << queue[i] << " ";
        i = (i + 1) % size;
    }
    cout << queue[rear] << endl;
}

void op() {
    cout<<"\t1. Enqueue"<<endl;
    cout<<"\t2. Dequeue"<<endl;
    cout<<"\t3. Display"<<endl;
    cout<<"\t4. Exit"<<endl;
    cout<<"\tChoose an option: ";
}

int main() {
    int size;
    cout << "Enter size of Queue: ";
    cin >> size;
    int queue[size];

    while (1) {
        op();
        int opNo;
        cin >> opNo;

        if (opNo == 1) {
            int num;
            cout << "Enter the number you want to enqueue: ";
            cin >> num;
            enqueue(queue, num, size);
        }
        else if (opNo == 2) {
            dequeue(size);
        }
        else if (opNo == 3) {
            display(queue, size);
        }
        else if (opNo == 4) {
            cout << "Exiting program..." << endl;
            break;
        }
        else {
            cout << "Invalid option! Try again." << endl;
        }
    }

    return 0;
}
