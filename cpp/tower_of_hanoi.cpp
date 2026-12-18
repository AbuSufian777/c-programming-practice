#include <iostream>
using namespace std;

// tower of hanoi using recursion
void hanoi(int n, char from, char to, char help) {
    if (n == 1) {
        cout << "Move disk 1 from " << from << " to " << to << endl;
        return;
    }
    hanoi(n - 1, from, help, to);
    cout << "Move disk " << n << " from " << from << " to " << to << endl;
    hanoi(n - 1, help, to, from);
}

int main() {
    int n;
    cout << "Enter number of disks: ";
    cin >> n;
    hanoi(n, 'A', 'C', 'B');
    return 0;
}
