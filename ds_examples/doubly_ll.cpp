#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};
Node* head = NULL;

void insertAtBeginning(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;
    if (head) head->prev = newNode;
    head = newNode;
    cout << value << " inserted at beginning\n";
}

void insertAtEnd(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;
    if (!head) {
        newNode->prev = NULL;
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next) temp = temp->next;
    temp->next = newNode;
    newNode->prev = temp;
    cout << value << " inserted at end\n";
}

void deleteAtBeginning() {
    if (!head) { cout << "List Empty\n"; return; }
    Node* temp = head;
    head = head->next;
    if (head) head->prev = NULL;
    cout << temp->data << " deleted\n";
    delete temp;
}

void deleteAtEnd() {
    if (!head) { cout << "List Empty\n"; return; }
    Node* temp = head;
    while (temp->next) temp = temp->next;
    if (temp->prev) temp->prev->next = NULL;
    else head = NULL;
    cout << temp->data << " deleted\n";
    delete temp;
}

void displayForward() {
    Node* temp = head;
    cout << "Forward: ";
    while (temp) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

void displayBackward() {
    if (!head) return;
    Node* temp = head;
    while (temp->next) temp = temp->next;
    cout << "Backward: ";
    while (temp) {
        cout << temp->data << " <-> ";
        temp = temp->prev;
    }
    cout << "NULL\n";
}

int main() {
    insertAtBeginning(10);
    insertAtEnd(20);
    insertAtBeginning(5);
    displayForward();
    displayBackward();
    deleteAtBeginning();
    deleteAtEnd();
    displayForward();
    return 0;
}
