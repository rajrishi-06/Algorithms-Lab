
#include <iostream>
#include <vector>
#include <map>

using namespace std;

int main() {
    vector<int> nums;
    int size = 0;
    int target = 0;

    cout << "Enter the size of the array: ";
    cin >> size;

    cout << "Enter the array elements: ";
    nums.resize(size);
    for (int i = 0; i < size; i++) {
        cin >> nums[i];
    }

    cout << "Enter the target: ";
    cin >> target;

    map<int, int> mpp;

    int compliment = 0;
    int temp = 0;
    cout << "Pairs: ";
    for (int j = 0; j < size; j++) {
        compliment = target - nums[j];
        if (mpp.find(compliment) != mpp.end() && mpp[compliment] > 0) {
            cout << "(" << nums[j] << ", " << compliment << ") ";
            temp++;
            mpp[compliment]--;
        } else {
            mpp[nums[j]]++;
        }
    }
    if(!temp){
        cout<<"NO matching pairs"<<endl;
    }

    return 0;
}

using namespace std;

int main() {
    vector<int> nums;
    int size = 0;
    int target = 0;

    cout << "Enter the size of the array: ";
    cin >> size;

    cout << "Enter the array elements: ";
    nums.resize(size);
    for (int i = 0; i < size; i++) {
        cin >> nums[i];
    }

    cout << "Enter the target: ";
    cin >> target;

    map<int, int> mpp;

    int compliment = 0;
    int temp = 0;
    cout << "Pairs: ";
    for (int j = 0; j < size; j++) {
        compliment = target - nums[j];
        if (mpp.find(compliment) != mpp.end() && mpp[compliment] > 0) {
            cout << "(" << nums[j] << ", " << compliment << ") ";
            temp++;
            mpp[compliment]--;
        } else {
            mpp[nums[j]]++;
        }
    }
    if(!temp){
        cout<<"NO matching pairs"<<endl;
    }

    return 0;
}