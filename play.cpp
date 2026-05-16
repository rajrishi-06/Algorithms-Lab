#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> mergeSortedArrays(vector<int> nums1, vector<int> nums2) {
        int i = 0, j = 0;
        int nums1_size = nums1.size();
        int nums2_size = nums2.size();
        vector<int> merged;
        // if(nums1 <= nums1.size())
        while (i < nums1_size && j < nums2_size) {
            if (nums1[i] < nums2[j]) {
                merged.push_back(nums1[i]);
                i++;
            } else {
                merged.push_back(nums2[j]);
                j++;
            }
        }
        while (i < nums1_size) {
            merged.push_back(nums1[i]);
            i++;
        }
        while (j < nums2_size) {
            merged.push_back(nums2[j]);
            j++;
        }

        return merged;
    }
};

int main() {
    Solution ans;
    vector<int> nums1;
    vector<int> nums2;
    nums1.push_back(0);
    nums1.push_back(3);
    nums1.push_back(4);
    nums1.push_back(31);
    nums1.push_back(100);
    nums2.push_back(4);
    nums2.push_back(6);
    nums2.push_back(30);
    nums2.push_back(35);
    nums2.push_back(45);
    // Merge the arrays
    vector<int> result = ans.mergeSortedArrays(nums1, nums2);

    // Print the merged array
    for (int num : result) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}