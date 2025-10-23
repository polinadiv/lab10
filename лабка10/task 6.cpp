#include <iostream>
using namespace std;

void FindInRange(double a[], int n) {
    int count = 0;
    double sum = 0;
    cout << "Elements of segment [-1, 5]: ";
    for (int i = 0; i < n; i++) {
        if (a[i] >= -1 && a[i] <= 5) {
            cout << "[" << i << "]=" << a[i] << " ";
            sum += a[i];
            count++;
        }
    }
    cout << "\nAmount: " << count << endl;
    cout << "Sum: " << sum << endl;
}

int main() {
    int n;
    cout << "Enter length of mass: ";
    cin >> n;

    double* a = new double[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    FindInRange(a, n);

    delete[] a;
    return 0;
}