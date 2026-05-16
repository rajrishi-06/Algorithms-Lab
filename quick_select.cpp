#include <iostream>
#include <vector>
#include <cstdlib>  
#include <ctime>   
using namespace std;
int partition(vector<int>& arr, int left, int right) {
    int pivot = arr[right]; 
    int i = left;
    for (int j = left; j < right; j++) {
        if (arr[j] <= pivot) {
            swap(arr[i], arr[j]);
            i++;
        }
    }
    swap(arr[i], arr[right]);
    return i;
}

int randomizedPartition(vector<int>& arr, int left, int right) {
    int randomIndex = left + rand() % (right - left + 1);
    swap(arr[randomIndex], arr[right]);
    return partition(arr, left, right);
}
int quickSelect(vector<int>& arr, int left, int right, int k) {
    if (left == right) 
        return arr[left];
    int pivotIndex = randomizedPartition(arr, left, right);
    int order = pivotIndex - left + 1;
    if (order == k)
        return arr[pivotIndex];
    else if (k < order)
        return quickSelect(arr, left, pivotIndex - 1, k);
    else
        return quickSelect(arr, pivotIndex + 1, right, k - order);
}
double findMedian(vector<int>& arr) {
    int n = arr.size();
    if (n % 2 == 1)
        return quickSelect(arr, 0, n - 1, n / 2 + 1);
    else {
        int mid1 = quickSelect(arr, 0, n - 1, n / 2);
        int mid2 = quickSelect(arr, 0, n - 1, n / 2 + 1);
        return (mid1 + mid2) / 2.0;
    }
}
int main() {
    srand(time(0));
    vector<int> arr;
    arr.push_back(12);
    arr.push_back(3);
    arr.push_back(5);
    arr.push_back(7);
    arr.push_back(19);
    arr.push_back(26);
    cout << "Original array: ";
    for (int num : arr) 
        cout << num << " ";
    cout << endl;
    int k = 3;
    cout << k << "-th smallest element: " << quickSelect(arr, 0, arr.size() - 1, k) << endl;
    cout << "Median of array: " << findMedian(arr) << endl;
    return 0;
}