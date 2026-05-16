#include <iostream>
#include <vector>

using namespace std;

int knapsack(int W, vector<int>& wt, vector<int>& val, int n) {
    vector< vector<int> > dp(n + 1, vector<int>(W + 1, 0));

    for (int i = 1; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            if (wt[i - 1] <= w) {
                dp[i][w] = max(val[i - 1] + dp[i - 1][w - wt[i - 1]], dp[i - 1][w]);
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }
    return dp[n][W];
}

int main() {
    int W = 10;
    vector<int> wt;
    wt.push_back(1);
    wt.push_back(3);
    wt.push_back(4);
    wt.push_back(6);
    vector<int> val;
    val.push_back(20);
    val.push_back(30);
    val.push_back(50);
    val.push_back(60);
    int n = wt.size();

    cout << "Maximum Knapsack Value: " << knapsack(W, wt, val, n) << endl;
    return 0;
}