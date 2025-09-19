#include <iostream>
using namespace std;

#define MAX 5
int arr[MAX];
int front = -1, rear = -1;

bool isFull() {
    return ((front == 0 && rear == MAX - 1) || (front == rear + 1));
}

bool isEmpty() {
    return (front == -1);
}

void enqueue(int value) {
    if (isFull()) {
        cout << "Queue Overflow\n";
        return;
    }
    if (front == -1) front = 0;
    rear = (rear + 1) % MAX;
    arr[rear] = value;
    cout << value << " enqueued\n";
}

void dequeue() {
    if (isEmpty()) {
        cout << "Queue Underflow\n";
        return;
    }
    cout << arr[front] << " dequeued\n";
    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % MAX;
    }
}

void peek() {
    if (isEmpty()) {
        cout << "Queue is Empty\n";
        return;
    }
    cout << "Front Element: " << arr[front] << "\n";
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    dequeue();
    enqueue(40);
    enqueue(50);
    enqueue(60); // overflow
    peek();
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    return 0;
}
