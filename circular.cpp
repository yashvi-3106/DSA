#include <iostream>
using namespace std;

class CircularQueue {
private:
    int arr[0];
    int capacity;
    int front;
    int rear;
    int size;

public:
    CircularQueue(int cap) {
        capacity = cap;
        front = -1;
        rear = -1;
        size = 0;
    }

    void enqueue(int value) {
        if (front == -1){
            front++;
            rear = (front + size ) % capacity;
            arr[rear] = value;
            size++;
        } 
         rear = (front + size ) % capacity;
            arr[rear] = value;
            size++;
        cout << "Enqueued: " << value << endl;
    }
};

int main() {
    int size;
    cout << "Enter queue size : ";
    cin >> size;

    CircularQueue que(size);


    que.enqueue(10);
    que.enqueue(20);
    que.enqueue(30);

    return 0;
}



// #include <iostream>
// using namespace std;

// class CircularQueue {
// private:
//     static const int MAX = 100;
//     int arr[MAX];
//     int capacity;
//     int front;
//     int rear;
//     int size;

// public:
//     CircularQueue(int cap) {
//         capacity = cap;
//         front = -1;
//         rear = -1;
//         size = 0;
//     }

//     void enqueue(int value) {
//         if (front == -1){
//             front++;
//             rear = (front + size ) % capacity;
//             arr[rear] = value;
//             size++;
//         } 
//          rear = (front + size ) % capacity;
//             arr[rear] = value;
//             size++;
//         cout << "Enqueued: " << value << endl;
//     }


//     void dequeue() {
//         // if (size== 0) {
//         //     cout << "Queue is empty\n";
//         //     return;
//         // }
//         cout << "Dequeued: " << arr[front] << endl;
//         front = (front + 1) % capacity;
//         size--;
//         // if (size == 0) {
//         //     front = -1;
//         //     rear = -1;
//         }
//     };

// int main() {
//     int size;
//     cout << "Enter queue size : ";
//     cin >> size;

//     CircularQueue que(size);
//     que.enqueue(10);
//     que.enqueue(20);
//     que.enqueue(30);
//     que.dequeue();

//     return 0;
// }
