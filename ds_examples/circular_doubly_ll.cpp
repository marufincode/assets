#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};
Node* head = NULL;

void insertAtEnd(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    if (!head) {
        head = newNode;
        head->next = head->prev = head;
    } else {
        Node* last = head->prev;
        last->next = newNode;
        newNode->prev = last;
        newNode->next = head;
        head->prev = newNode;
    }
    cout << value << " inserted\n";
}

void deleteAtBeginning() {
    if (!head) { cout << "List Empty\n"; return; }
    if (head->next == head) {
        cout << head->data << " deleted\n";
        delete head;
        head = NULL;
        return;
    }
    Node* last = head->prev;
    Node* temp = head;
    head = head->next;
    head->prev = last;
    last->next = head;
    cout << temp->data << " deleted\n";
    delete temp;
}

void display() {
    if (!head) { cout << "List Empty\n"; return; }
    Node* temp = head;
    cout << "List: ";
    do {
        cout << temp->data << " <-> ";
        temp = temp->next;
    } while (temp != head);
    cout << "(back to head)\n";
}

int main() {
    insertAtEnd(10);
    insertAtEnd(20);
    insertAtEnd(30);
    display();
    deleteAtBeginning();
    display();
    return 0;
}
