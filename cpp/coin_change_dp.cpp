// coin change - minimum koyta coin lagbe
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, amount;
    cout << "How many types of coins? ";
    cin >> n;
    int coin[50];
    cout << "Enter coins: ";
    for (int i = 0; i < n; i++) cin >> coin[i];
    cout << "Amount: ";
    cin >> amount;
    const int INF = 1e9;
    vector<int> dp(amount + 1, INF);
    dp[0] = 0;
    for (int i = 1; i <= amount; i++) {
        for (int j = 0; j < n; j++) {
            if (coin[j] <= i && dp[i - coin[j]] != INF) {
                dp[i] = min(dp[i], dp[i - coin[j]] + 1);
            }
        }
    }
    if (dp[amount] == INF) cout << "Not possible" << endl;
    else cout << "Minimum coins = " << dp[amount] << endl;
    return 0;
}
