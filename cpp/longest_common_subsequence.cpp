// longest common subsequence using dp table
#include <bits/stdc++.h>
using namespace std;

int main() {
    string a, b;
    cout << "First string: ";
    cin >> a;
    cout << "Second string: ";
    cin >> b;
    int n = a.size(), m = b.size();
    int dp[105][105] = {0};
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (a[i - 1] == b[j - 1]) dp[i][j] = dp[i - 1][j - 1] + 1;
            else dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
    }
    cout << "LCS length = " << dp[n][m] << endl;
    // printing one lcs by going backwards
    string ans = "";
    int i = n, j = m;
    while (i > 0 && j > 0) {
        if (a[i - 1] == b[j - 1]) {
            ans += a[i - 1];
            i--; j--;
        } else if (dp[i - 1][j] > dp[i][j - 1]) i--;
        else j--;
    }
    reverse(ans.begin(), ans.end());
    cout << "LCS = " << ans << endl;
    return 0;
}
