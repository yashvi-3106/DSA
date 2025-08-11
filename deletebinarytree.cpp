#include <iostream>
#include <queue>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int value) {
        data = value;
        left = right = nullptr;
    }
};


void deleteLeaf(Node* root, Node* temp) {
    if (root == nullptr) return;

    queue<Node*> q;
    Node* temp1 = nullptr;
    q.push(root);

    while (!q.empty()) {
        temp1 = q.front();
        q.pop();
        if(temp1 ==temp){
            delete temp1;
        }
        if (temp->left) q.push(temp->left);
        if (temp->right) q.push(temp->right);
    }
}


void deleteNode(Node* root, int key) {
    if (root == nullptr) return;

    queue<Node*> q;
    q.push(root);

    Node* temp1 = nullptr;
    Node* temp = nullptr;

    while (!q.empty()) {
        temp = q.front();
        q.pop();

        if (temp->data == key) {
            temp1 = temp;
        }

        if (temp->left) q.push(temp->left);
        if (temp->right) q.push(temp->right);
    }

    if (temp1) {
        int x = temp->data;          
        deleteLeaf(root, temp);       
        temp1->data = x;         
    }
}
int id = -1;

Node* insertion(int arr[],int size) {
    id++;
    if (arr[id] == -1 || id>=size) return nullptr;
    Node* newNode = new Node(arr[id]);
    newNode->left = insertion(arr,size);
    newNode->right = insertion(arr,size);
    return newNode;
}


void inorder(Node* root){
    if(root==nullptr) return;
    inorder(root->left);
    cout << root->data << " " ;
    inorder(root->right);
}


int main() {

       

          int arr[] = {
            5,10,38,-1,-1 , 25,95,-1,-1,56,-1,-1,11,-1,40,-1,-1
          };
 
    int size = sizeof(arr) / sizeof(arr[0]);
    Node* root = insertion(arr,size);
  
    deleteNode(root,40);
  inorder(root);
    cout << "\n" << endl;

    return 0;
}

