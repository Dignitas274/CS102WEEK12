//problem7
#include <iostream>
using namespace std;
void power(double* n, const int* p) {
    double result = 1;
    for (int i = 0; i < *p; i++) {
        result *= *n;
    }
    *n = result;
}
int main() {
    double n;
    int p;
    cin >> n >> p;
    power(&n, &p);
    cout << n;
    return 0;
}
