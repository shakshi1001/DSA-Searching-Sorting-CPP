
#include <iostream>
using namespace std;

// Find First Occurrence
int firstOccurrence(int arr[], int n, int target) {
    int low = 0;
    int high = n - 1;
    int ans = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            ans = mid;
            high = mid - 1;
        }
        else if (arr[mid] < target) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    return ans;
}

// Find Last Occurrence
int lastOccurrence(int arr[], int n, int target) {
    int low = 0;
    int high = n - 1;
    int ans = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            ans = mid;
            low = mid + 1;
        }
        else if (arr[mid] < target) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    return ans;
}

int main() {
    int arr[] = {1, 2, 3, 3, 3, 4, 5};
    int n = 7;
    int target = 6;

    cout << "First Occurrence: "
         << firstOccurrence(arr, n, target) << endl;

    cout << "Last Occurrence: "
         << lastOccurrence(arr, n, target) << endl;

    return 0;
}
