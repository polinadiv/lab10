#include <iostream>
using namespace std;

int SumRange(int A, int B) {
    if (A > B) return 0;
    int sum = 0;
    for (int i = A; i <= B; i++)
        sum += i;
    return sum;
}

int main() {
    cout << "Sum from 20 to 30 = " << SumRange(20, 30) << endl;
    return 0;
}