#include <iostream>
using namespace std;

int main() {
    int arr[] = {64, 25, 12, 22, 11, 90, 45};
    int n = 7;
    int i, j, minIndex, temp;

    // selection sort, smallest element first
    for (i = 0; i < n - 1; i++) {
        minIndex = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }

    cout << "Sorted array: ";
    for (i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
    return 0;
}
