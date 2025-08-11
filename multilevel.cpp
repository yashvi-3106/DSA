#include <iostream>

using namespace std;



class Node{
    public:
    int data;
    Node* next;
    Node* prev;
    Node* child;
    Node(int value){
        data = value;
        next = prev = child = nullptr;
    }
}

void display(Node* head){
    Node* ptr = head;
    while(ptr!=nullptr){
        cout << ptr->data << "  ";
        if(ptr->child!=nullptr){
            Node* child = ptr->child;
            while(child!=nullptr){
                cout << child->data << " ";
                child = child->next;
            }
            cout << endl;
        }
    }
}
