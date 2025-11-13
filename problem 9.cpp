//problem9
#include <iostream>
#include <string>
using namespace std;
string normalize(string s) {
    if (s.empty()) return s;
    s[0] = toupper(s[0]);
    for (int i = 1; i < s.size(); i++) {
        s[i] = tolower(s[i]);
    }
    return s;
}
int main() {
    string word;
    cin >> word;
    cout << normalize(word);
    return 0;
}
