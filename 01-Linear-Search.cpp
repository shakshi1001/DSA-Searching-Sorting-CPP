#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;

    int target = 60;
    int found = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            found = i;
            break;
        }
    }

    if (found != -1) {
        cout << "Element found at index: " << found << endl;
    }
    else {
        cout << "Element not found" << endl;
    }

    return 0;
}