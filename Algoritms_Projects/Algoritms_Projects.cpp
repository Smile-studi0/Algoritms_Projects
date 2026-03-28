#include <iostream>
using namespace std;

template <typename T>
struct Node {
    T data;
    Node* next;
};

template <typename T>
void AddHead(Node<T>*& head, T data) {
    Node<T>* new_node = new Node<T>;
    new_node->data = data;
    new_node->next = nullptr;

    if (head == nullptr) {
        head = new_node;
        return;
    };

    Node<T>* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    };

    temp->next = new_node;
};

void PrintList(Node<int>* head) {
    Node<int>* temp = head;
    while (temp != nullptr) {
        cout << temp->data << "\t" << endl;
        temp = temp->next;
    };
    cout << endl;
};

int main() {

    Node<int>* head = nullptr;

    AddHead(head, 1);
    AddHead(head, 2);
    AddHead(head, 3);
    AddHead(head, 4);
    AddHead(head, 5);

    PrintList(head);

};