#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;

double average(double* arr[], int size) {
    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum += *arr[i];
    }
    return sum / size;
}

int main() {
    int n; cin >> n;
    double *arr[n];
    for (int i = 0; i < n; i++) {
        arr[i] = new double;
        cin >> *arr[i];
    }
    double avg = average(arr, n);
    cout << avg << endl;
}