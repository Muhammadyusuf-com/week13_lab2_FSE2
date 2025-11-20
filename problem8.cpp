#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;

int iseven(int n) {
    if (n % 2 == 0) return 1;
    else return 0;
}

int main() {
    int n; cin >> n;
    int arr[n], count = 0;
    for (int i = 0; i < n; i++) {cin >> arr[i];}
    int (*funcarr[1])(int) = {iseven};
    for (int i = 0; i < n; i++) {
        if (funcarr[0](arr[i]) == 1) {count++;}
    }
    cout << count << endl;
}