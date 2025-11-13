//problem3
#include <iostream>
using namespace std;
bool is_mirrored(const int* a, const int* b, int size) {
    const int* p1 = a;
    const int* p2 = b + size - 1;
    for (int i = 0; i < size; i++, p1++, p2--) {
        if (*p1 != *p2) return false;
    }
    return true;
}
int main() {
    int size;
    cin >> size;
    int arr1[size], arr2[size];
    for (int i = 0; i < size; i++) cin >> arr1[i];
    for (int i = 0; i < size; i++) cin >> arr2[i];
    cout << is_mirrored(arr1, arr2, size);
    return 0;
}
