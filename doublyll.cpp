#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int value) : data(value), next(nullptr), prev(nullptr) {}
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
        newNode->prev = ptr;
    }
}

void insertFront(Node*& head,int value){
    Node* newNode = new Node(value);
    if(head==nullptr){
        head = newNode;
    }else{
        newNode->next = head;
        head->prev = newNode;
        head=newNode;
    }
}

void deleteFront(Node*& head) {
    if (head == nullptr) {
        return;
    }else{
    Node* ptr = head;
    head = head->next;
    delete ptr;
    }
}

void deleteEnd(Node*& head){
    Node* ptr = head;
    if(head==nullptr){
        return;
    }else{
        while(ptr->next!=nullptr){
            ptr=ptr->next;
        }
        ptr->prev->next = nullptr;
    }
}



void display(Node* head) {
    Node* ptr = head;
    while (ptr != nullptr) {
        cout << ptr->data << " ";
        ptr = ptr->next;
    }
    cout << endl;
}

int main() {
    Node* head = nullptr;
    insertNode(head, 30);
    insertNode(head, 40);
    insertNode(head, 50);
    insertFront(head,20);
    deleteFront(head);
    deleteEnd(head);

    display(head);  // Output: 30 40 50

    return 0;
}
