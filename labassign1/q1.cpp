#include <iostream>
using namespace std;

int BinarySearch(int a[], int l, int r, int x) {
    if (l > r) return -1;
    int m = (l + r) / 2;
    if (a[m] == x) return m;
    if (a[m] > x) return BinarySearch(a, l, m - 1, x);
    return BinarySearch(a, m + 1, r, x);
}

int main() {
    int a[] = {2,5,8,12,16,23,38,56,72,91};
    int x = 23;

    int i = BinarySearch(a, 0, 9, x);

    if (i == -1)
        cout << "Not found";
    else
        cout << "Element index: " << i;

    return 0;
}
