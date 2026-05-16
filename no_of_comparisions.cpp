#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> sizes;
    sizes.push_back(20);
    sizes.push_back(24);
    sizes.push_back(35);
    sizes.push_back(30);
    sizes.push_back(50);
    int totalComparisons = 0;

    while (sizes.size() > 1) {
        int size1 = sizes[0];
        int size2 = sizes[1];

        int mergedSize = size1 + size2;
        int comparisons = size1 + size2 - 1;
        totalComparisons += comparisons;
        sizes.erase(sizes.begin());
        sizes.erase(sizes.begin());
        sizes.push_back(mergedSize);

        // Output the details of the merge
        cout << "Merge (" << size1 << ", " << size2 << ") new size (" << mergedSize << ")" << endl;
        cout << "Number of comparisons = " << comparisons << endl;
    }

    cout << "Therefore, the total number of comparisons is " << totalComparisons << endl;
    return 0;
}