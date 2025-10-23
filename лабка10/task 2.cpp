#include <iostream>
using namespace std;

int Sign(double x) {
    if (x < 0) return -1;
    if (x == 0) return 0;
    return 1;
}

int main() {
    double x;
    cout << "Enter a number: ";
    cin >> x;
    cout << "Sign(x) = " << Sign(x) << endl;
    return 0;
}