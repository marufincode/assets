#include <iostream>
using namespace std;

#define MAX 5
int arr[MAX];
int front = -1, rear = -1;

bool isFull() {
    return (rear == MAX - 1);
}

bool isEmpty() {
    return (front == -1 || front > rear);
}

void enqueue(int value) {
    if (isFull()) {
        cout << "Queue Overflow\n";
        return;
    }
    if (front == -1) front = 0;
    arr[++rear] = value;
    cout << value << " enqueued\n";
}

void dequeue() {
    if (isEmpty()) {
        cout << "Queue Underflow\n";
        return;
    }
    cout << arr[front] << " dequeued\n";
    front++;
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
    peek();
    dequeue();
    dequeue();
    peek();
    dequeue();
    dequeue();
    return 0;
}
