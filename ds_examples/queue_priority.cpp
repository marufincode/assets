#include <iostream>
using namespace std;

#define MAX 5
int arr[MAX];
int size = 0;

bool isFull() {
    return (size == MAX);
}

bool isEmpty() {
    return (size == 0);
}

void enqueue(int value) {
    if (isFull()) {
        cout << "Priority Queue Overflow\n";
        return;
    }
    int i = size - 1;
    while (i >= 0 && arr[i] > value) {
        arr[i + 1] = arr[i];
        i--;
    }
    arr[i + 1] = value;
    size++;
    cout << value << " enqueued\n";
}

void dequeue() {
    if (isEmpty()) {
        cout << "Priority Queue Underflow\n";
        return;
    }
    cout << arr[0] << " dequeued (highest priority)\n";
    for (int i = 0; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    size--;
}

void peek() {
    if (isEmpty()) {
        cout << "Priority Queue is Empty\n";
        return;
    }
    cout << "Highest Priority Element: " << arr[0] << "\n";
}

int main() {
    enqueue(30);
    enqueue(10);
    enqueue(20);
    peek();
    dequeue();
    peek();
    enqueue(5);
    peek();
    return 0;
}
