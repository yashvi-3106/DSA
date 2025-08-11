#include <iostream>
#include <vector>
using namespace std;

void heapifyMax(vector<int>& heap, int n, int i) {
    int largest = i;
    int l = 2*i + 1;
    int r = 2*i + 2;

    if (l < n && heap[l] > heap[largest]) largest = l;
    if (r < n && heap[r] > heap[largest]) largest = r;

    if (largest != i) {
        swap(heap[i], heap[largest]);
        heapifyMax(heap, n, largest);
    }
}

void insertMaxHeap(vector<int>& heap, int val) {
    heap.push_back(val);
    int i = heap.size() - 1;

    // Percolate up
    while (i != 0 && heap[(i-1)/2] < heap[i]) {
        swap(heap[i], heap[(i-1)/2]);
        i = (i-1)/2;
    }
}

void deleteRootMaxHeap(vector<int>& heap) {
    int n = heap.size();
    if (n == 0) return;

    heap[0] = heap[n-1];
    heap.pop_back();

    heapifyMax(heap, heap.size(), 0);
}

// Utility to print heap array
void printHeap(const vector<int>& heap) {
    for (int val : heap) cout << val << " ";
    cout << "\n";
}

int main() {
    vector<int> maxHeap;

    insertMaxHeap(maxHeap, 10);
    insertMaxHeap(maxHeap, 20);
    insertMaxHeap(maxHeap, 15);
    insertMaxHeap(maxHeap, 30);

    cout << "Max Heap after insertions: ";
    printHeap(maxHeap);

    deleteRootMaxHeap(maxHeap);
    cout << "Max Heap after deleting root: ";
    printHeap(maxHeap);

    return 0;
}
