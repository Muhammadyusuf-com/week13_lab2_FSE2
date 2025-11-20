#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;
int add(int a, int b) {
    return a + b;
}

int main() {
    int (*func) (int, int);
    func = add;
    cout << func(3, 4) << endl;

}