#include <iostream>
#include <vector>
using namespace std;

void heapifyMin(vector<int>& heap, int n, int i) {
    int smallest = i;
    int l = 2*i + 1;
    int r = 2*i + 2;

    if (l < n && heap[l] < heap[smallest]) smallest = l;
    if (r < n && heap[r] < heap[smallest]) smallest = r;

    if (smallest != i) {
        swap(heap[i], heap[smallest]);
        heapifyMin(heap, n, smallest);
    }
}

int main(){
    vector<int> heap = {18,25,48,79,62,85};
    int n = heap.size();
    for (int i = n/2 - 1; i >= 0; i--){
    heapifyMin(heap, n, i);
    }
    for (int i = 0; i < n; i++) {
        cout << heap[i] << " ";
        }
        return 0;
        

}