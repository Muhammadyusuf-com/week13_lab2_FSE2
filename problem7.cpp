#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;

double square(double x) {
    return x * x;
}
double cube(double x) {
    return x * x * x;
}

int main() {
    double (*arr[2])(double) = {square, cube};
    double n; cin >> n;
    cout << "Square: " << arr[0](n) << endl;
    cout << "Cube: " << arr[1](n) << endl;

}