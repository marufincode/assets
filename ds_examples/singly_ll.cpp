#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};
Node* head = NULL;

void insertAtBeginning(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = head;
    head = newNode;
    cout << value << " inserted at beginning\n";
}

void insertAtEnd(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;
    if (!head) {
        head = newNode;
        cout << value << " inserted at end\n";
        return;
    }
    Node* temp = head;
    while (temp->next) temp = temp->next;
    temp->next = newNode;
    cout << value << " inserted at end\n";
}

void insertAtPosition(int value, int pos) {
    if (pos == 1) {
        insertAtBeginning(value);
        return;
    }
    Node* newNode = new Node;
    newNode->data = value;
    Node* temp = head;
    for (int i = 1; i < pos - 1 && temp; i++) temp = temp->next;
    if (!temp) {
        cout << "Invalid Position\n";
        delete newNode;
        return;
    }
    newNode->next = temp->next;
    temp->next = newNode;
    cout << value << " inserted at position " << pos << "\n";
}

void deleteAtBeginning() {
    if (!head) { cout << "List Empty\n"; return; }
    Node* temp = head;
    head = head->next;
    cout << temp->data << " deleted from beginning\n";
    delete temp;
}

void deleteAtEnd() {
    if (!head) { cout << "List Empty\n"; return; }
    if (!head->next) {
        cout << head->data << " deleted from end\n";
        delete head;
        head = NULL;
        return;
    }
    Node* temp = head;
    while (temp->next->next) temp = temp->next;
    cout << temp->next->data << " deleted from end\n";
    delete temp->next;
    temp->next = NULL;
}

void deleteAtPosition(int pos) {
    if (!head) { cout << "List Empty\n"; return; }
    if (pos == 1) { deleteAtBeginning(); return; }
    Node* temp = head;
    for (int i = 1; i < pos - 1 && temp; i++) temp = temp->next;
    if (!temp || !temp->next) { cout << "Invalid Position\n"; return; }
    Node* delNode = temp->next;
    temp->next = delNode->next;
    cout << delNode->data << " deleted from position " << pos << "\n";
    delete delNode;
}

void search(int value) {
    Node* temp = head;
    int pos = 1;
    while (temp) {
        if (temp->data == value) {
            cout << value << " found at position " << pos << "\n";
            return;
        }
        temp = temp->next;
        pos++;
    }
    cout << value << " not found\n";
}

void update(int pos, int newValue) {
    Node* temp = head;
    for (int i = 1; i < pos && temp; i++) temp = temp->next;
    if (!temp) { cout << "Invalid Position\n"; return; }
    cout << "Updated position " << pos << " from " << temp->data << " to " << newValue << "\n";
    temp->data = newValue;
}

void display() {
    Node* temp = head;
    cout << "List: ";
    while (temp) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

int main() {
    insertAtEnd(10);
    insertAtBeginning(5);
    insertAtEnd(20);
    insertAtPosition(15, 3);
    display();
    deleteAtBeginning();
    deleteAtEnd();
    deleteAtPosition(2);
    display();
    search(15);
    insertAtEnd(50);
    update(2, 100);
    display();
    return 0;
}
