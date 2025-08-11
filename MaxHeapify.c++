#include <iostream>
#include <vector>
using namespace std;

void heapifyMax(vector<int>& heap, int n, int i) {
    int largest = i;
    int l = 2 * i + 1; 
    int r = 2 * i + 2; 

    if (l < n && heap[l] > heap[largest])  largest = l;
    if (r < n && heap[r] > heap[largest]) largest = r;

    if (largest != i) {
        swap(heap[i], heap[largest]);
        heapifyMax(heap, n, largest);
    }
}

void heapSort(vector<int>& heap) {
    int n = heap.size();
    for (int i = n - 1; i > 0; i--) {
        swap(heap[0], heap[i]); 
        heapifyMax(heap, i, 0);
    }
}

int main() {
    vector<int> heap = {18, 25, 48, 79, 62, 85}; 
    int n = heap.size();

    for (int i = (n / 2) - 1; i >= 0; i--) {
        heapifyMax(heap, n, i);
    }
    
    for (int val : heap) {
        cout << val << " ";
    }
    cout << endl;

    heapSort(heap);
        for (int i = 0; i < n; i++) {
        cout << heap[i] << " ";
        }

    cout << endl;
}



