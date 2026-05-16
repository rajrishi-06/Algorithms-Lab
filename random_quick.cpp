#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>  

using namespace std;

int partition(vector<int> &nums, int pivot_index, int end) {
    int swapIdx = pivot_index;
    for (int i = pivot_index + 1; i <= end; i++) {
        if (nums[i] < nums[pivot_index]) {
            swapIdx++;
            std::swap(nums[swapIdx], nums[i]);  
        }
    }
    std::swap(nums[swapIdx], nums[pivot_index]);
    return swapIdx;
}

void randomizedQuickSort(vector<int> &nums, int left, int right) {
    if (left < right) {
        int random_pivot = left + rand() % (right - left + 1);
        std::swap(nums[left], nums[random_pivot]);

        int pivot_index = partition(nums, left, right); 
        randomizedQuickSort(nums, left, pivot_index - 1);
        randomizedQuickSort(nums, pivot_index + 1, right);
    }
}

vector<int> randomGen(int size) {
    vector<int> nums;
    srand(time(0));
    for (int i = 0; i < size; i++) {
        nums.push_back(rand() % size);
    }
    return nums;
}

int main() {
    srand(time(0));
    vector<int> nums = randomGen(1000);
    randomizedQuickSort(nums, 0, nums.size() - 1);
    cout << "After Sorting: ";
    for (int num : nums) cout << num << " ";
    cout << endl;
    return 0;
}