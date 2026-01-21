#include <iostream>
using namespace std;

void merge(int a[], int l, int m, int r) {
    int i = l, j = m + 1, k = 0;
    int z = r - l + 1;
    int* temp = new int[z];
    while (i <= m && j <= r)
        temp[k++] = (a[i] < a[j]) ? a[i++] : a[j++];
    while (i <= m) temp[k++] = a[i++];
    while (j <= r) temp[k++] = a[j++];
    for (i = l, k = 0; i <= r; i++, k++)
        a[i] = temp[k];
    delete[] temp;
}


void mergeSort(int a[], int l, int r) {
    if (l >= r) return;
    int m = (l + r) / 2;
    mergeSort(a, l, m);
    mergeSort(a, m + 1, r);
    merge(a, l, m, r);
}

void print(int a[], int n) {
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

int main() {
    int a1[] = {12, 11, 13, 5, 6, 7};
    int a2[] = {38, 27, 43, 3, 9, 82, 10};
    mergeSort(a1, 0, 5);
    mergeSort(a2, 0, 6);
    print(a1, 6);
    print(a2, 7);
    return 0;
}
