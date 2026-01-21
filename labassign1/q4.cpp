#include <iostream>
using namespace std;

int maxSubArraySum(int arr[], int n) {
    int maxC = arr[0];
    int currMax = arr[0];

    for (int i = 1; i < n; i++) {
        currMax = max(arr[i], currMax + arr[i]);
        maxC = max(maxC, currMax);
    }

    return maxC;
}

int main() {
    int arr[] = {-2, -5, 6, -2, -3, 1, 5, -6};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Maximum Subarray Sum: " << maxSubArraySum(arr, n);

    return 0;
}
