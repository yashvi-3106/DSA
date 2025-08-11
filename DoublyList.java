class Node{
    int data;
    Node next;
    Node prev;
    Node(int value) {
        data = value;
        next = prev = null;
    }
};
public class DoublyList{
    
    public Node insertNode(Node head, int value){
        Node newNode = new Node(value);
        if(head==null){
            head = newNode;
        }else{
            Node ptr = head;
            while(ptr.next!=null){
                ptr = ptr.next;
            }
            ptr.next = newNode;
            newNode.prev = ptr;
        }
        return head;
    }

public Node insertbetween(Node head, int val, int k) {
    if (head == null) return null;

    Node temp = head;
    while (temp != null) {
        if (temp.data == val) {
            Node newnode = new Node(k);

            newnode.prev = temp.prev;
            newnode.next = temp;

            if (temp.prev != null) {
                temp.prev.next = newnode;
            } else {
                head = newnode;
            }

            temp.prev = newnode;
            break; // stop after inserting
        }
        temp = temp.next;
    }
    return head;
}

    public void display(Node head){
        Node ptr = head;
        while(ptr!=null){
            System.out.print(ptr.data + " ");
            ptr = ptr.next;
    }
    }
    public static void main(String[] args){
    DoublyList obj = new DoublyList();
    Node head = null;
   head = obj.insertNode(head,10);
    obj.insertNode(head,20);
    obj.insertNode(head,30);
  head =  obj.insertbetween(head , 20, 40);
    obj.display(head);
}
}