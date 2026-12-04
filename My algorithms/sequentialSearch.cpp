#include <iostream>
using namespace std;

int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key)
            return i;   // found, return index
    }
    return -1;          // not found
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int index = linearSearch(arr, 5, 30);

    cout << index << endl;

    return 0;
}