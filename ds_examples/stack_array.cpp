#include <iostream>
using namespace std;

#define MAX 5
int arr[MAX];
int top = -1;

bool isFull() {
    return (top == MAX - 1);
}

bool isEmpty() {
    return (top == -1);
}

void push(int value) {
    if (isFull()) {
        cout << "Stack Overflow\n";
        return;
    }
    arr[++top] = value;
    cout << value << " pushed\n";
}

void pop() {
    if (isEmpty()) {
        cout << "Stack Underflow\n";
        return;
    }
    cout << arr[top--] << " popped\n";
}

void peek() {
    if (isEmpty()) {
        cout << "Stack is Empty\n";
        return;
    }
    cout << "Top Element: " << arr[top] << "\n";
}

void display() {
    if (isEmpty()) {
        cout << "Stack is Empty\n";
        return;
    }
    cout << "Stack: ";
    for (int i = top; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main() {
    push(10);
    push(20);
    push(30);
    display();
    peek();
    pop();
    display();
    return 0;
}
