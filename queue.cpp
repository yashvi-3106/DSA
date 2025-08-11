#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int value) : data(value), next(nullptr) {}
};

int size = 0;
const int MAX_SIZE = 100; // Set max size for isFull check

// void enqueue(Node*& head, Node*& tail, int value) {
//     Node* newNode = new Node(value);
//     if (head == nullptr) {
//         head = tail = newNode;
//     } else {
//         tail->next = newNode;
//         tail = newNode;
//     }
// }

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
    size++;
}

void insertBegining(Node*& head,int value){
    Node* newNode = new Node(value);
    if(head==nullptr){
        head=newNode;
    }else{
        Node* ptr = head;
        head = newNode;
        newNode->next = ptr;
    }
    size++;
}

void deleteNode(Node*& head){
   if(head==nullptr){
    cout << "empty" << endl;
   }else{
    Node* ptr = head;
    head = head->next;
    delete ptr;
   }
   size--;
}

void deleteBack(Node* head){
    if(head==nullptr){
        cout << "empty" << endl;
}else{
    Node* ptr = head;
    Node* ptr2 = nullptr;
    while(ptr->next->next!=nullptr){
        ptr= ptr->next;  
    }
    ptr2 = ptr->next;
    delete ptr2;
    ptr->next = nullptr;
    size--;
  }
}

void getFront(Node* head){
    Node* ptr = head;
    if(ptr==nullptr){
        cout << "empty" << endl;
    }else{
        cout << ptr->data << endl;
    }
}

bool isFull() {
    return size == MAX_SIZE;
}

bool isEmpty() {
    return size == 0;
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
    // Node* tail = nullptr;

   insertNode(head,10);
    insertNode(head,15);
   insertBegining(head,5);
   
// deleteNode(head);

    cout << "Queue: ";
    display(head);

    //    getFront(head);
// cout << size << endl;
//  cout << "Is full? " << (isFull() ? "Yes" : "No") << endl;
//   cout << "Is empty? " << (isEmpty() ? "Yes" : "No") << endl;
  deleteBack(head);


  display(head);
    return 0;
}




