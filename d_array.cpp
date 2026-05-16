#include <iostream>
#include <vector>
#include <algorithm>
#include <stdexcept>
using namespace std;

int d;
vector<int> heap;

int parent(int i) {
    return (i - 1) / d;
}

int kthChild(int i, int k) {
    return d * i + k;
}

void heapifyUp(int index) {
    int temp = heap[index];
    while(index > 0 && temp > heap[parent(index)]) {
        heap[index] = heap[parent(index)];
        index = parent(index);
    }
    heap[index] = temp;
}

void heapifyDown(int index) {
    int size = heap.size();
    int temp = heap[index];
    while (true) {
        int maxChildIndex = -1;
        int firstChild = kthChild(index, 1);
        if (firstChild >= size)
            break;
        int maxChild = heap[firstChild];
        maxChildIndex = firstChild;
        for (int k = 2; k <= d; k++) {
            int childIndex = kthChild(index, k);
            if (childIndex < size && heap[childIndex] > maxChild) {
                maxChild = heap[childIndex];
                maxChildIndex = childIndex;
            }
        }
        if (temp >= heap[maxChildIndex])
            break;
        heap[index] = heap[maxChildIndex];
        index = maxChildIndex;
    }
    heap[index] = temp;
}

void insertKey(int key) {
    heap.push_back(key);
    heapifyUp(heap.size() - 1);
}

int extractMax() {
    if (heap.empty())
        throw runtime_error("Heap is empty!");
    int maxElement = heap[0];
    heap[0] = heap.back();
    heap.pop_back();
    if (!heap.empty())
        heapifyDown(0);
    return maxElement;
}

void deleteKey(int key) {
    auto it = find(heap.begin(), heap.end(), key);
    if (it == heap.end()) {
        cout << "Key " << key << " not found in heap." << endl;
        return;
    }
    int index = distance(heap.begin(), it);
    heap[index] = heap.back();
    heap.pop_back();
    if (index < heap.size()) {
        heapifyUp(index);
        heapifyDown(index);
    }
}

void printHeap() {
    cout << "Heap: ";
    for (int x : heap)
        cout << x << " ";
    cout << endl;
}

int main() {
    cout << "Enter the value for d (number of children per node): ";
    cin >> d;
    if (d < 2) {
        cout << "d must be at least 2 for a proper d-ary heap." << endl;
        return 1;
    }
    cout << "\nInserting keys: 10, 20, 5, 30, 40" << endl;
    insertKey(10);
    insertKey(20);
    insertKey(5);
    insertKey(30);
    insertKey(40);
    printHeap();
    cout << "\nExtracting maximum element: " << extractMax() << endl;
    printHeap();
    cout << "\nInserting key 50" << endl;
    insertKey(50);
    printHeap();
    cout << "\nDeleting key 20" << endl;
    deleteKey(20);
    printHeap();
    return 0;
}
