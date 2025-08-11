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

void insertMinHeap(vector<int>& heap, int val) {
    heap.push_back(val);
    int i = heap.size() - 1;
    while (i != 0 && heap[(i-1)/2] > heap[i]) {
        swap(heap[i], heap[(i-1)/2]);
        i = (i-1)/2;
    }
}

void deleteRootMinHeap(vector<int>& heap) {
    int n = heap.size();
    if (n == 0) return;

    heap[0] = heap[n-1];
    heap.pop_back();

    heapifyMin(heap, heap.size(), 0);
}

void printHeap(const vector<int>& heap) {
    for (int val : heap) {
        cout << val << " ";
    }
    cout << endl;
}

int main() {
    vector<int> minHeap;

    insertMinHeap(minHeap, 10);
    insertMinHeap(minHeap, 20);
    insertMinHeap(minHeap, 15);
    insertMinHeap(minHeap, 5);

    cout << "Min Heap after insertions: ";
    printHeap(minHeap);

    deleteRootMinHeap(minHeap);
    cout << "Min Heap after deleting root: ";
    printHeap(minHeap);

    return 0;
}
