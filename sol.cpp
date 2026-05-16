#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
    public:
        // Function to find the maximum number of meetings that can
        // be performed in a meeting room.
        int maxMeetings(vector<int>& start, vector<int>& end) {
            int i = 0, j = 0, ans = 0;
            int n = start.size();
            cout << "Total meetings available: " << n << "\n";
            
            while(i < n && j < n) {
                cout << "\nSelecting meeting " << (ans + 1) 
                     << ": start = " << start[i] 
                     << ", end = " << end[j] << "\n";
                ans++;
                int temp = end[j];
                i++;
                j++;
                // Skip meetings that start before the current meeting ends.
                while(i < n && start[i] <= temp) {
                    cout << "Skipping meeting starting at " << start[i]
                         << " because it starts at or before meeting ending at " << end[j] << "\n";
                    i++;
                }
            }
            cout << "\nTotal meetings scheduled: " << ans << "\n";
            return ans;
        }
    };
int main(){
    Solution sol;
    

    vector<int> start = {25 ,0 ,14 ,24 ,18 ,3 ,17};
    vector<int> end = {29 ,25 ,24 ,26 ,25 ,23 ,18};
    cout<< sol.maxMeetings( start, end ) <<endl;
    return 0;
}