#include <iostream>
#include <cmath>
using namespace std;

double Leng(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

int main() {
    double xA, yA, xB, yB, xC, yC, xD, yD;
    cout << "Enter coordinates of points A, B, C, D:" << endl;
    cin >> xA >> yA >> xB >> yB >> xC >> yC >> xD >> yD;

    cout << "AB = " << Leng(xA, yA, xB, yB) << endl;
    cout << "BC = " << Leng(xB, yB, xC, yC) << endl;
    cout << "CD = " << Leng(xC, yC, xD, yD) << endl;
    return 0;
}