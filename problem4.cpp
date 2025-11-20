#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;

int MaxValue(int* ptrs[], int size) {
    int max = INT_MIN;
    for (int i = 0; i < size; i++) {
        if (max < *ptrs[i]) {
            max = *ptrs[i];
        }
    }
    return max;
}

int main() {
    int n; cin >> n;
    int *arr[n];
    for (int i = 0; i < n; i++) {
        arr[i] = new int;
        cin >> *arr[i];
    }
    int maxvalue = MaxValue(arr, n);
    cout << maxvalue << endl;

}