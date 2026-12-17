// n queens backtracking practice
#include <bits/stdc++.h>
using namespace std;

int n;
int colPos[20];
int total = 0;

bool isSafe(int row, int col) {
    for (int i = 0; i < row; i++) {
        if (colPos[i] == col) return false;
        if (abs(colPos[i] - col) == abs(i - row)) return false;
    }
    return true;
}

void solve(int row) {
    if (row == n) {
        total++;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << (colPos[i] == j ? "Q " : ". ");
            }
            cout << endl;
        }
        cout << endl;
        return;
    }
    for (int col = 0; col < n; col++) {
        if (isSafe(row, col)) {
            colPos[row] = col;
            solve(row + 1);
        }
    }
}

int main() {
    cout << "Enter n (try 4 or 5): ";
    cin >> n;
    solve(0);
    cout << "Total solutions = " << total << endl;
    return 0;
}
