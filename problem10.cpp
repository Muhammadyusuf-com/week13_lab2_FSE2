#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;
int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int *ptrs[5] = {&arr[0], &arr[1], &arr[2], &arr[3], &arr[4]};
    for (int i = 4; i >= 0; i--) {
        cout << *ptrs[i] << " ";
    }

}