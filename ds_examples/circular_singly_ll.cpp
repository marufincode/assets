#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};
Node* last = NULL;

void insertAtEnd(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    if (!last) {
        last = newNode;
        last->next = last;
    } else {
        newNode->next = last->next;
        last->next = newNode;
        last = newNode;
    }
    cout << value << " inserted\n";
}

void insertAtBeginning(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    if (!last) {
        last = newNode;
        last->next = last;
    } else {
        newNode->next = last->next;
        last->next = newNode;
    }
    cout << value << " inserted at beginning\n";
}

void deleteAtBeginning() {
    if (!last) { cout << "List Empty\n"; return; }
    Node* temp = last->next;
    if (last == last->next) last = NULL;
    else last->next = temp->next;
    cout << temp->data << " deleted\n";
    delete temp;
}

void display() {
    if (!last) { cout << "List Empty\n"; return; }
    Node* temp = last->next;
    cout << "List: ";
    do {
        cout << temp->data << " -> ";
        temp = temp->next;
    } while (temp != last->next);
    cout << "(back to head)\n";
}

int main() {
    insertAtEnd(10);
    insertAtEnd(20);
    insertAtBeginning(5);
    display();
    deleteAtBeginning();
    display();
    return 0;
}
