#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void insertAtEnd(int x) {
    Node* temp = new Node();
    temp->data = x;
    temp->next = NULL;
    if (head == NULL) {
        head = temp;
        return;
    }
    Node* cur = head;
    while (cur->next != NULL) cur = cur->next;
    cur->next = temp;
}

void deleteValue(int x) {
    if (head == NULL) return;
    if (head->data == x) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }
    Node* cur = head;
    while (cur->next != NULL && cur->next->data != x)
        cur = cur->next;
    if (cur->next == NULL) {
        cout << x << " not found" << endl;
        return;
    }
    Node* temp = cur->next;
    cur->next = temp->next;
    delete temp;
}

void display() {
    Node* cur = head;
    while (cur != NULL) {
        cout << cur->data << " -> ";
        cur = cur->next;
    }
    cout << "NULL" << endl;
}

int main() {
    insertAtEnd(10);
    insertAtEnd(20);
    insertAtEnd(30);
    insertAtEnd(40);
    display();
    deleteValue(30);
    display();
    return 0;
}
