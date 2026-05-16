#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void bucketSort(vector<float>& arr) {
    int n = arr.size();
    vector< vector<float> > buckets(n);
    for (int i = 0; i < n; i++) {
        int index = n * arr[i];
        buckets[index].push_back(arr[i]);
    }
    for (int i = 0; i < n; i++) {
        sort(buckets[i].begin(), buckets[i].end());
    }
    int index = 0;
    for (int i = 0; i < n; i++) {
        for (float num : buckets[i]) {
            arr[index++] = num;
        }
    }
}

int main() {
    vector<float> arr ;
    arr.push_back(0.42);
    arr.push_back(0.32);
    arr.push_back(0.23);
    arr.push_back(0.52);
    arr.push_back(0.25);
    arr.push_back(0.47);
    arr.push_back(0.51);

    bucketSort(arr);
    cout << "Sorted array: ";
    for (float num : arr) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}
