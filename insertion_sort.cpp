#include <iostream>
#include <vector>
#include <cstdlib>
#include <chrono>
using namespace std;
using namespace std::chrono;

vector<long long> insertionSort(vector<long long>& arr) {
    for (int i = 1; i < arr.size(); i++) {
        long long key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
    return arr;
}

vector<long long> randomGen(int size) {
    vector<long long> nums;
    srand(time(0));
    for (int i = 0; i < size; i++) {
        nums.push_back(rand());
    }
    return nums;
}


int main() {
    vector<int> query;
    query.push_back(10);
    query.push_back(500);
    query.push_back(1000);
    query.push_back(10000);
    query.push_back(50000);
    query.push_back(75000);
    query.push_back(100000);
    for (int size : query) {
        // For random numbers
        vector<long long> nums = randomGen(size);
        auto start = high_resolution_clock::now();
        insertionSort(nums);
        auto stop = high_resolution_clock::now();
        cout << "Input size: " << size << endl;
        cout << "Time taken for random numbers: "
             << duration_cast<microseconds>(stop - start).count() << " microseconds" << endl;

        // For sorted numbers
        start = high_resolution_clock::now();
        insertionSort(nums);
        stop = high_resolution_clock::now();
        cout << "Time taken for sorted numbers: "
             << duration_cast<microseconds>(stop - start).count() << " microseconds\n" << endl;
    }
    return 0;
}