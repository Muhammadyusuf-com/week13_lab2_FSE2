#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;

void reversearray(int* arr[], int size) {
    int l = 0, r = size - 1;
    while (l < r) {
        int *tmp = arr[l];
        arr[l] = arr[r];
        arr[r] = tmp;
        l++;
        r--;
    }
}

int main() {
    int n; cin >> n;
    int *arr[n];
    for (int i = 0; i < n; i++) {
        arr[i] = new int; cin >> *arr[i];
    }

    reversearray(arr, n);
    for (int i = 0; i < n; i++) {
        cout << *arr[i] << " ";
        delete arr[i];
    }


}