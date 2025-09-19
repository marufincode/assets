#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};
Node* top = NULL;

bool isEmpty() {
    return (top == NULL);
}

void push(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = top;
    top = newNode;
    cout << value << " pushed\n";
}

void pop() {
    if (isEmpty()) {
        cout << "Stack Underflow\n";
        return;
    }
    Node* temp = top;
    cout << top->data << " popped\n";
    top = top->next;
    delete temp;
}

void peek() {
    if (isEmpty()) {
        cout << "Stack is Empty\n";
        return;
    }
    cout << "Top Element: " << top->data << "\n";
}

void display() {
    if (isEmpty()) {
        cout << "Stack is Empty\n";
        return;
    }
    cout << "Stack: ";
    Node* temp = top;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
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
