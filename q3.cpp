#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

// Function to construct the sequence
vector<int> constructSequence(int n) {
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        a[i] = (i % 3) + 1; // Create a pattern
    }
    return a;
}

// DP function to calculate f(a) and g(a)
pair<int, long long> calculateFG(const vector<int>& a) {
    int n = a.size();
    vector<vector<int>> dp(n, vector<int>(n, 0));
    vector<vector<vector<long long>>> count(n, vector<vector<long long>>(n, vector<long long>(n + 1, 0)));

    // Base cases
    for (int i = 0; i < n; ++i) {
        dp[i][i] = 1;
        count[i][i][1] = 1;
    }

    // DP transitions
    for (int len = 2; len <= n; ++len) {
        for (int i = 0; i + len - 1 < n; ++i) {
            int j = i + len - 1;
            if (a[i] == a[j]) {
                dp[i][j] = dp[i + 1][j - 1] + 2;
                for (int k = 1; k <= dp[i][j]; ++k) {
                    count[i][j][k] += count[i + 1][j - 1][k - 2];
                }
            }
            dp[i][j] = max(dp[i][j], max(dp[i + 1][j], dp[i][j - 1]));
            for (int k = 1; k <= dp[i][j]; ++k) {
                count[i][j][k] += count[i + 1][j][k] + count[i][j - 1][k] - count[i + 1][j - 1][k];
            }
        }
    }

    int maxLength = dp[0][n - 1];
    long long maxCount = count[0][n - 1][maxLength];
    return {maxLength, maxCount};
}

void solve() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        
        vector<int> a = constructSequence(n);
        auto [maxLen, maxCount] = calculateFG(a);
        
        // Adjust array if g(a) <= n
        while (maxCount <= n) {
            a.push_back(1); // Add repetition to increase palindromes
            tie(maxLen, maxCount) = calculateFG(a);
        }
        
        // Print the sequence
        for (int x : a) {
            cout << x << " ";
        }
        cout << endl;
    }
}

int main() {
    solve();
    return 0;
}