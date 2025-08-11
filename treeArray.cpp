#include <iostream>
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

void preorder(Node* root) {
    if (root == nullptr) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node* root) {
    if (root == nullptr) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main() {
    int arr[] = {1, 2,-1,-1,3,4,-1,-1};
    int size = sizeof(arr) / sizeof(arr[0]);
    
    Node* root = insertion(arr,size);
    // cout << ": ";
    inorder(root);
    cout << "\n" << endl;
    preorder(root);
    cout << "\n" << endl;
    postorder(root);
    
    
    cout << "\n" << endl;
    return 0;
}


// vector<int> inorderTraversal(TreeNode* root) {
//         vector<int> ans;
//         TreeNode* temp;
//         while(root)
//         {
//             if(root->left)
//             {
//                 temp=root->left;
//                 while(temp->right)
//                 {
//                     temp=temp->right;
//                 }
//                 temp->right=root;
//                 temp=root->left;
//                 root->left=NULL;
//                 root=temp;
//             }
//             else
//             {
//                 ans.push_back(root->val);
//                 root=root->right;
                
//             }
//         }
//         return ans;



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