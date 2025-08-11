#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) : data(value), next(nullptr) {}
};

void insertNode(Node*& head, int value) {
    Node* newNode = new Node(value);
    if (head == nullptr) {
        head = newNode;
    } else {
        Node* ptr = head;
        while (ptr->next != nullptr) {
            ptr = ptr->next;
        }
        ptr->next = newNode;
    }
}

void insertBegining(Node*& head,int value){
    Node* newNode = new Node(value);
    newNode->next = head;
    head=newNode;
}

void insertBetween(Node* head,int value,int newValue){
    Node* newNode = new Node(newValue);
    Node* ptr = head;
    while(ptr!=nullptr && ptr->data != value){
        ptr = ptr->next;
    }
    newNode->next = ptr->next;
    ptr->next = newNode;
}

void deleteNode(Node*& head, int value) {
    if (head == nullptr) return;  

    if (head->data == value) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* current = head;
    Node* prev = nullptr;

    while (current != nullptr && current->data != value) {
        prev = current;
        current = current->next;
    }

    if (current == nullptr) {
        cout << "Value " << value << " not found.\n";
        return;
    }

    prev->next = current->next;
    delete current;
}


void display(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = nullptr;
  
    insertNode(head, 10);
    insertNode(head, 20);
      insertBegining(head,5);
      insertBetween(head,10,15);
    display(head);
    deleteNode(head,20);
    display(head);
    return 0;
}





   