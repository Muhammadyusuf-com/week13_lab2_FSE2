#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;

bool greaterthan10(int n) {
    if (n > 10){return true;}
    return false;
}

int main() {
    int n; cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {cin >> arr[i];}
    int count = 0;
    bool (*func)(int);
    func = greaterthan10;
    for (int i = 0; i < n; i++) {
        if (func(arr[i])) {count++;}
    }
    cout << count << endl;
}