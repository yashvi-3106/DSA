
 class Node{
        int data;
        Node next;
        Node(int value) {
            data = value;
            next = null;
            }
            };

public class linkedList{
     Node head = null;   
public void insertNode(int value ){
    Node newNode = new Node(value);
    if(head==null) {
      head = newNode;
    }else{
        Node ptr = head;
        while(ptr.next!=null){
            ptr = ptr.next;
        }
        ptr.next = newNode;
    }

}

public void insertBegining(int value){
    Node newNode = new Node(value);
    newNode.next = head;
    head = newNode;
}

public void insertBetween(int value, int newVal){
    Node newNode = new Node(newVal);
    Node ptr = head;
    while(ptr!=null && ptr.data!=value){
        ptr = ptr.next;
    }
    newNode.next = ptr.next;
    ptr.next = newNode;
}

public Node deleteNode(Node head,int value){
    if(head==null) return null;
    if(head.data==value){
        return head.next;
    }
        return head;  
}

public Node deleteBetween(Node head , int value ){
    if(head==null) return null;
    Node curr = head;
    Node prev = null;
    while(curr!=null && curr.data!=value){
        prev = curr;
        curr = curr.next;
    }
    prev.next = curr.next;
    return head;
}





public void display(){
     while (head != null) {
        System.out.println(head.data);
        head = head.next;
    }
}

public static void main(String[] args){
    linkedList obj = new linkedList();
     obj.insertNode(10);
     obj.insertNode(20);
     obj.insertNode(30);
     obj.insertBegining(5);
     obj.insertBetween(10,15);
     obj.head = obj.deleteNode(obj.head , 5);
     obj.head = obj.deleteBetween(obj.head, 30);
     obj.display();
}
}