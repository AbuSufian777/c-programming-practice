// Insertion sort: build the sorted part one value at a time
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "How many numbers? ";
    if (!(cin >> n) || n <= 0) {
        cout << "Please enter a positive whole number.\n";
        return 1;
    }

    vector<int> values(n);
    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        if (!(cin >> values[i])) {
            cout << "That was not a valid number.\n";
            return 1;
        }
    }

    // Take each value and slide it left until it is in place
    for (int i = 1; i < n; i++) {
        int key = values[i];
        int j = i - 1;
        while (j >= 0 && values[j] > key) {
            values[j + 1] = values[j];
            j--;
        }
        values[j + 1] = key;
    }

    cout << "Sorted numbers:";
    for (int value : values) {
        cout << ' ' << value;
    }
    cout << '\n';
    return 0;
}
