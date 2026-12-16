#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, capacity;
    cout << "Enter number of items and knapsack capacity: ";
    if (!(cin >> n >> capacity) || n <= 0 || capacity < 0) return 0;

    vector<int> weight(n + 1), value(n + 1);
    cout << "Enter weight and value of each item:" << endl;
    for (int i = 1; i <= n; i++) {
        cout << "Item " << i << ": ";
        cin >> weight[i] >> value[i];
    }

    // dp[i][w] = best value using first i items with capacity w
    vector<vector<int>> dp(n + 1, vector<int>(capacity + 1, 0));
    for (int i = 1; i <= n; i++) {
        for (int w = 0; w <= capacity; w++) {
            dp[i][w] = dp[i - 1][w]; // skip item i
            if (weight[i] <= w)
                dp[i][w] = max(dp[i][w], value[i] + dp[i - 1][w - weight[i]]);
        }
    }

    cout << "Maximum value: " << dp[n][capacity] << endl;

    // Walk back through the table to see which items were taken
    cout << "Items taken: ";
    int w = capacity;
    for (int i = n; i >= 1; i--) {
        if (dp[i][w] != dp[i - 1][w]) {
            cout << i << " ";
            w -= weight[i];
        }
    }
    cout << endl;
    return 0;
}
