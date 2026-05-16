#include <iostream>
#include <vector>
#include <cstdlib>  
#include <ctime> 

using namespace std;

vector<int> randomGen(int size) {
    vector<int> nums;
    srand(time(0));  
    for (int i = 0; i < size; i++) {
        nums.push_back(rand() % size);  
    }
    return nums;
}

void heapify(vector<int> &arr, int n, int i) {
    int largest = i;  
    int left = 2 * i + 1;   
    int right = 2 * i + 2;  

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;
    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(vector<int> &arr) {
    int n = arr.size();
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);    
    }
}

int main() {
    srand(time(0));

    vector<int> nums = randomGen(100000);
    heapSort(nums); 

    cout << "After Sorting: ";
    for (int num : nums) cout << num << " ";
    cout << endl;

    return 0;
}