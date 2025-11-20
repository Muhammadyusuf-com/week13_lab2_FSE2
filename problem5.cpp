#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;

void incrementodd(int* ptrs[], int size) {
    for (int i = 0; i < size; i++) {
        if (*ptrs[i] % 2 == 1) {
            *ptrs[i] = *ptrs[i] + 1;
        }
    }
}

int main() {
    int n; cin >> n;
    int *arr[n];
    for (int i = 0; i < n; i++) {
        arr[i] = new int; cin >> *arr[i];
    }

    incrementodd(arr, n);
    for (int i = 0; i < n; i++) {
        cout << *arr[i] << " ";
        delete arr[i];
    }
}