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

double apply(double x, double (*f)(double)) {
    return f(x);
}

int main() {
    double (*arr[2])(double) = {square, cube};
    double n; cin >> n;
    cout << apply(n, arr[0]) << endl;
    cout << apply(n, arr[1]) << endl;

}