#include <iostream>
#include <vector>
#include <ctime>
using namespace std;
int rodCutting(const vector<int>& prices, int n) {
    vector<int> dp(n + 1, 0);

    for (int i = 1; i <= n; i++) {
        int max_val = 0;
        for (int j = 1; j <= i; j++) {
            max_val = max(max_val, prices[j - 1] + dp[i - j]);
        }
        dp[i] = max_val;
    }
    return dp[n];
}

int main() {
    srand(time(0));
    int n;
    cout << "Enter the length of the rod: ";
    cin >> n;

    vector<int> prices(n);
    cout << "Enter base price for length 1: ";
    cin >> prices[0];
    for (int i = 1; i < n; i++) {
        prices[i] = prices[i - 1] + (rand() % 10 + 1);
    }

    int maxProfit = rodCutting(prices, n);
    cout << "Maximum profit from cutting the rod: " << maxProfit << endl;

    return 0;
}