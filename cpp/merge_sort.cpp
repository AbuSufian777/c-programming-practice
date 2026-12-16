#include <iostream>
#include <vector>
using namespace std;

// Merge two sorted halves into one sorted part
void merge(vector<int> &a, int left, int mid, int right) {
    vector<int> temp;
    int i = left, j = mid + 1;

    while (i <= mid && j <= right) {
        if (a[i] <= a[j]) temp.push_back(a[i++]);
        else temp.push_back(a[j++]);
    }
    while (i <= mid) temp.push_back(a[i++]);
    while (j <= right) temp.push_back(a[j++]);

    for (int k = 0; k < (int)temp.size(); k++)
        a[left + k] = temp[k];
}

void mergeSort(vector<int> &a, int left, int right) {
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    mergeSort(a, left, mid);
    mergeSort(a, mid + 1, right);
    merge(a, left, mid, right);
}

int main() {
    int n;
    cout << "How many numbers? ";
    if (!(cin >> n) || n <= 0) return 0;

    vector<int> a(n);
    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    mergeSort(a, 0, n - 1);

    cout << "Sorted: ";
    for (int x : a) cout << x << " ";
    cout << endl;
    return 0;
}
