#include <iostream>
using namespace std;

void ChangeArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i + 1; j < n; j++)
            sum += a[j];
        a[i] = sum;
    }
}

int main() {
    int n;
    cout << "Enter length of mass: ";
    cin >> n;

    int* a = new int[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    ChangeArray(a, n);

    cout << "New mass: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";

    delete[] a;
    return 0;
}