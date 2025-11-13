//problem2
#include <iostream>
using namespace std;
int evenCount(const int* a, int size) {
    int count = 0;
    const int* p = a;
    for (int i = 0; i < size; i++, p++) {
        if (*p % 2 == 0) count++;
    }
    return count;
}
int main() {
    int size;
    cin >> size;
    int arr[size];
    for (int i = 0; i < size; i++) cin >> arr[i];
    cout << evenCount(arr, size);
    return 0;
}
