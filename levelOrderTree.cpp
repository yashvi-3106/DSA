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



int id = -1;

// void levelOrder(Node* root) {
//     if (root == nullptr) return;

//     queue<Node*> q;
//     q.push(root);

//     int maxVal = root->data;
//     int minVal = root->data;

//     while (!q.empty()) {
//         Node* temp = q.front();
//         q.pop();

//         if (temp->data > maxVal) {
//             maxVal = temp->data;
//         }
//         if(temp->data < minVal){
//             minVal = temp->data;
//         }
//         if (temp->left){ q.push(temp->left); }
//         if (temp->right) { q.push(temp->right); }
//     }

//     cout << "Max " << maxVal << endl;
//     cout << "Min " << minVal << endl;
// }

void levelOrder(Node* root, int targetLevel) {
    if (root == nullptr) return;

    queue<Node*> q;
    q.push(root);
    int currLevel = 1;

    while (!q.empty()) {
        int size = q.size();

        if (currLevel == targetLevel) {
            Node* first = q.front();
            int minVal = first->data;
            int maxVal = first->data;

            for (int i = 0; i < size; ++i) {
                Node* temp = q.front();
                q.pop();

                minVal = min(minVal, temp->data);
                maxVal = max(maxVal, temp->data);
            }

            cout << "Level " << targetLevel << ": Min = " << minVal << ", Max = " << maxVal << endl;
            return;
        }

      
        for (int i = 0; i < size; ++i) {
            Node* temp = q.front();
            q.pop();

            if (temp->left) q.push(temp->left);
            if (temp->right) q.push(temp->right);
        }

        currLevel++;
    }

    cout << "Level " << targetLevel << " does not exist in the tree." << endl;
}

void deleteNode(Node* root , int key){
    if(root == nullptr){
        return;
        }
        Node* temp =nullptr;
        Node* temp1 = nullptr;
        q.push(root);
        while(!q.empty()){
            temp = q.front();
            q.pop;
            if(temp->data == key){
                temp1 = temp;
                if (temp->left) q.push(temp->left);
                if(temp->right) q.push(temp->right);
            }
            if(temp1){
                int x = temp->data;
                deleteLeaf(root,temp);
                temp->data = x;
            }
        }
}

void deleteLeaf(Node* root,Node* temp){
    if(root == nullptr){
        return;
        }
        Queue<Node> q;
        
}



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
    2,            
    3,            
    8, -1, -1,    
    9, -1, -1,    
    5,            
    10, 
    25, -1, -1,   
    -1,         
    11, 
    -1,        
    30, -1, -1   
          };

 
    int size = sizeof(arr) / sizeof(arr[0]);
    
    Node* root = insertion(arr,size);
    inorder(root);
    cout << "\n" << endl;

    levelOrder(root,4);

    return 0;
}
