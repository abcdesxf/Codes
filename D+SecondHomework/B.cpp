#include<bits/stdc++.h>
using namespace std;
int main() {
    string s;
    cin >> s;
    for (int i = s.size() - 1; i >= 0; i--) {
        if (s[i] == 'o' || s[i] == 'k' || s[i] == 'u') continue;
        if (i != 0 && s[i] == 'h' && s[i - 1] == 'c') continue;
        cout << "NO";
        return 0;
    }
    cout << "YES";
    return 0;
}