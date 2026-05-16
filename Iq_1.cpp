#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

// Function to find duplicates
bool findDuplicates(vector<int>& nums1, vector<int>& nums2) {
    unordered_set<int> set1(nums1.begin(), nums1.end()); // Convert nums1 to an unordered_set
    for (int num : nums2) {
        if (set1.find(num) != set1.end()) { // Check if num exists in set1
            return true;
        }
    }
    return false;
}

int main() {
    // Example inputs
    vector<int> nums1 = {1, 2, 3, 4, 5};
    vector<int> nums2 = {6, 7, 3, 8};

    // Test the function
    if (findDuplicates(nums1, nums2)) {
        cout << "Duplicate found!" << endl;
    } else {
        cout << "No duplicates found!" << endl;
    }

    return 0;
}