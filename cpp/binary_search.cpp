#include<iostream>
using namespace std;

int main()
{
    int arr[8] = {10, 25, 30, 45, 50, 65, 80, 95};
    int n = 8, x;
    cout << "Enter number to search: ";
    cin >> x;

    int low = 0, high = n - 1, mid, pos = -1;
    while(low <= high) {
        mid = (low + high) / 2;
        if(arr[mid] == x) {
            pos = mid;
            break;
        }
        else if(arr[mid] < x)
            low = mid + 1;   // search in right side
        else
            high = mid - 1;  // search in left side
    }

    if(pos != -1)
        cout << x << " found at index " << pos << endl;
    else
        cout << x << " not found" << endl;
    return 0;
}
