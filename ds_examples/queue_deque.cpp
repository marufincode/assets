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

void insertFront(int value) {
    if (isFull()) {
        cout << "Deque Overflow\n";
        return;
    }
    if (front == -1) {
        front = rear = 0;
    } else if (front == 0) {
        front = MAX - 1;
    } else {
        front--;
    }
    arr[front] = value;
    cout << value << " inserted at front\n";
}

void insertRear(int value) {
    if (isFull()) {
        cout << "Deque Overflow\n";
        return;
    }
    if (front == -1) {
        front = rear = 0;
    } else if (rear == MAX - 1) {
        rear = 0;
    } else {
        rear++;
    }
    arr[rear] = value;
    cout << value << " inserted at rear\n";
}

void deleteFront() {
    if (isEmpty()) {
        cout << "Deque Underflow\n";
        return;
    }
    cout << arr[front] << " deleted from front\n";
    if (front == rear) {
        front = rear = -1;
    } else if (front == MAX - 1) {
        front = 0;
    } else {
        front++;
    }
}

void deleteRear() {
    if (isEmpty()) {
        cout << "Deque Underflow\n";
        return;
    }
    cout << arr[rear] << " deleted from rear\n";
    if (front == rear) {
        front = rear = -1;
    } else if (rear == 0) {
        rear = MAX - 1;
    } else {
        rear--;
    }
}

void getFront() {
    if (isEmpty()) {
        cout << "Deque is Empty\n";
        return;
    }
    cout << "Front Element: " << arr[front] << "\n";
}

void getRear() {
    if (isEmpty()) {
        cout << "Deque is Empty\n";
        return;
    }
    cout << "Rear Element: " << arr[rear] << "\n";
}

int main() {
    insertRear(10);
    insertRear(20);
    insertFront(5);
    getFront();
    getRear();
    deleteFront();
    deleteRear();
    getFront();
    return 0;
}
