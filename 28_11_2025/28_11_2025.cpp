#include <iostream>
using namespace std;

struct Node {
    string name;
    int age;
    int grade;
    Node* next;
};

void AddStudent(Node*& head, string name, int age, int grade) {
    Node* new_node = new Node;
    new_node->name = name;
    new_node->age = age;
    new_node->grade = grade;
    new_node->next = nullptr;

    if (head == nullptr) {
        head = new_node;
        return;
    };

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    };

    temp->next = new_node;
};

void PrintList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << "Name: " << temp->name << "\tAge: " << temp->age << "\tGrade: " << temp->grade << endl;
        temp = temp->next;
    };
    cout << endl;
};

void FindStudent(Node* head, string name) {
    Node* temp = head;
    while (temp != nullptr) {
        if (temp->name == name) {
            cout << "Name: " << temp->name << "\tAge: " << temp->age << "\tGrade: " << temp->grade << endl;
            return;
        };
        temp = temp->next;
    };
    cout << "Student not found" << endl;
};

void DeleteStudent(Node*& head, string name) {
    if (head == nullptr) return;

    if (head->name == name) {
        Node* toDelete = head;
        head = head->next;
        delete toDelete;
        return;
    };

    Node* temp = head;
    while (temp->next != nullptr) {
        if (temp->next->name == name) {
            Node* toDelete = temp->next;
            temp->next = temp->next->next;
            delete toDelete;
            return;
        };
        temp = temp->next;
    };
    cout << "Student not found" << endl;
};

int main() {

    Node* head = nullptr;

    AddStudent(head, "Alexey", 20, 5);
    AddStudent(head, "Maria", 21, 4);
    AddStudent(head, "Ivan", 19, 3);
    AddStudent(head, "Anna", 22, 5);
    AddStudent(head, "Dmitry", 20, 4);

    cout << "--- List ---" << endl;
    PrintList(head);

    cout << "--- Search Ivan ---" << endl;
    FindStudent(head, "Ivan");

    cout << "\n--- Delete Maria ---" << endl;
    DeleteStudent(head, "Maria");

    cout << "\n--- List after delete ---" << endl;
    PrintList(head);

    cout << "\n--- Add Sergey ---" << endl;
    AddStudent(head, "Sergey", 23, 4);

    cout << "\n--- List after add ---" << endl;
    PrintList(head);

};