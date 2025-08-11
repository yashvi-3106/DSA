//three pointer multilevel display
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
};

void display(Node* head){
    Node* ptr = head;
    while (ptr != nullptr) {
        cout << ptr->data << " ";
        if (ptr->child != nullptr) {
            cout << "->";
            Node* child = ptr->child;
            while (child != nullptr) {
                cout << child->data << " ";
                child = child->next;
                }
            }

}
}

















class Solution(object):
    def flatten(self, head):
        if not head:
            return None

        stack = []
        current = head

        while current or stack:
            if current.child:
                if current.next:
                    stack.append(current.next)
                current.next = current.child
                current.child.prev = current
                current.child = None
            if not current.next and stack:
                next_node = stack.pop()
                current.next = next_node
                next_node.prev = current
            current = current.next

        return head