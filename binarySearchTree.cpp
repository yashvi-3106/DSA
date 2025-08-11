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

Node* insertion(Node* root, int k) {
    if (root == nullptr) return new Node(k);
    if (k < root->data)
        root->left = insertion(root->left, k);
    else if (k > root->data)
        root->right = insertion(root->right, k);
    return root;
}

Node* searchLeaf(Node* root){
    if(root->right==nullptr) return root;
    return searchLeaf(root->right);
}

Node* remainNode(Node* root){
    if(root->left==nullptr){
        return root->right;
    }
    if(root->right==nullptr){
        return root->left;
    }
    Node* rightNode = root->right;
    Node* leftRightNode = searchLeaf(root->left);
    leftRightNode->right = rightNode;
    return root->left;
}


Node* deleteNode(Node* root, int k) {
    if (root == nullptr) return nullptr;
    if(root->data==k) return remainNode(root);
    Node* temp = root;
    while(temp!=nullptr){
        if(temp->data>k){
            if(temp->left!=nullptr && temp->left->data==k){
                temp->left = remainNode(temp->left)   ;                                                                                     
        }
        }else if(temp->data<k){
            if(temp->right!=nullptr && temp->right->data==k){
                temp->right = remainNode(temp->right);
                break;
        }else{
            temp = temp->right;
        }
}
}
return root;
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    int arr[] = {
            5,10,38,-1,-1 , 25,95,-1,-1,56,-1,-1,11,-1,40,-1,-1
          };
    int size = sizeof(arr) / sizeof(arr[0]);

    Node* root = nullptr;
    for(int i = 0 ; i< size ; i++) {
        root = insertion(root, arr[i]);
        }
        deleteNode(root,95);
    inorder(root);
    cout << "\n";

    return 0;
}





//  stack<TreeNode*> s;
//         while(root||!s.empty()){
//             if(root!=NULL){
//                 s.push(root);
//                 root=root->left;
//             }
//             else{
//                 root=s.top();
//                 s.pop();
//                 v.push_back(root->val);
//                 root=root->right;
//             }
//           }
//          return v;