#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> countingSort(const vector<int>& arr) {
    if (arr.empty())
        return vector<int>(); 

    int maxVal = *max_element(arr.begin(), arr.end());
    vector<int> count(maxVal + 1, 0);

    for (size_t i = 0; i < arr.size(); i++) 
        count[arr[i]]++;

    for (size_t i = 1; i < count.size(); i++)
        count[i] += count[i - 1];

    vector<int> output(arr.size());
    for (int i = arr.size() - 1; i >= 0; i--) {
        output[count[arr[i]] - 1] = arr[i];
        count[arr[i]]--;
    }
    return output;
}

int getMax(const vector<int>& arr) {
    int mx = arr[0];
    for (size_t i = 0; i < arr.size(); i++) 
        if (arr[i] > mx)
            mx = arr[i];
    return mx;
}

void countSortRadix(vector<int>& arr, int exp) {
    int n = arr.size();
    vector<int> output(n);
    vector<int> count(10, 0);

    for (int i = 0; i < n; i++)
        count[(arr[i] / exp) % 10]++;

    for (int i = 1; i < 10; i++)
        count[i] += count[i - 1];

    for (int i = n - 1; i >= 0; i--) {
        int digit = (arr[i] / exp) % 10;
        output[count[digit] - 1] = arr[i];
        count[digit]--;
    }

    for (int i = 0; i < n; i++)
        arr[i] = output[i];
}

void radixSort(vector<int>& arr) {
    int m = getMax(arr);
    for (int exp = 1; m / exp > 0; exp *= 10)
        countSortRadix(arr, exp);
}

void printArray(const vector<int>& arr) {
    for (size_t i = 0; i < arr.size(); i++) 
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    vector<int> arr1;
    arr1.push_back(4);
    arr1.push_back(2);
    arr1.push_back(2);
    arr1.push_back(8);
    arr1.push_back(3);
    arr1.push_back(3);
    arr1.push_back(1);
    arr1.push_back(66);
    arr1.push_back(1000);
    arr1.push_back(36);

    cout << "Original array for Counting Sort:" << endl;
    printArray(arr1);

    vector<int> sorted1 = countingSort(arr1);
    cout << "Sorted array using Counting Sort:" << endl;
    printArray(sorted1);

    vector<int> arr2;
    arr2.push_back(170);
    arr2.push_back(45);
    arr2.push_back(75);
    arr2.push_back(90);
    arr2.push_back(802);
    arr2.push_back(24);
    arr2.push_back(2);
    arr2.push_back(66);
    

    cout << "\nOriginal array for Radix Sort:" << endl;
    printArray(arr2);
    
    radixSort(arr2);
    cout << "Sorted array using Radix Sort:" << endl;
    printArray(arr2);

    return 0;
}