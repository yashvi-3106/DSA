// STACK

#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int value) : data(value), next(nullptr) {}
};

int size = 0;

void insertNode(Node*& head,int value){
    Node* newNode = new Node(value);
    if(head==nullptr){
        head=newNode;
    }else{
        Node* ptr = head;
        while(ptr->next!=nullptr){
            ptr = ptr->next;
        }
        ptr->next = newNode;
        size++;
    }
}

void deleteNode(Node*& head){
     if(head==nullptr){
      cout << "empty stack" << endl;
     }else{
     Node* ptr = head;
     head = head->next;
     delete ptr;
     }
     size--;
}



bool isEmpty(Node* head) {
    return head == nullptr;
}

// bool isEmpty() {
//     return size == 0;
// }

void topNode(Node* head){
    Node* ptr = head;
    while(ptr->next !=nullptr){
        ptr = ptr->next;
    }
    cout << ptr->data << endl;
}




void display(Node*& head) {
    Node* curr = head;
    while (curr != nullptr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;
}

int main() {
Node* head = nullptr;
  if (isEmpty(head)) {
        cout << "Stack is currently empty." << endl;
    }
    insertNode(head,10);
    insertNode(head,20);
     insertNode(head,30);
      insertNode(head,40);
       insertNode(head,50);

    display(head);
    deleteNode(head);
    display(head);
    
   topNode(head);
 cout << size << endl;
 
    if (!isEmpty(head)) {
        cout << "Stack is not empty." << endl;
    }

    // if (isEmpty()) {
    //     cout << "Stack is empty" << endl;
    // } else {
    //     cout << "Stack is not empty" << endl;
    // }
   
    return 0;
}
