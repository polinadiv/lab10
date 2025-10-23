#include <iostream>
using namespace std;

double Perymetr(double x, double y) {
    return 2 * (x + y);
}

double Plosca(double x, double y) {
    return x * y;
}

int main() {
    double x, y;
    cout << "Enter coordinates of point C (x, y): ";
    cin >> x >> y;

    cout << "Perymetr = " << Perymetr(x, y) << endl;
    cout << "Plosca = " << Plosca(x, y) << endl;
    return 0;
}