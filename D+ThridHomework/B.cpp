#include<bits/stdc++.h>
using namespace std;
string s;
int main() {
    cin >> s;
    int cnt = 1;
    char now = s[0];
    cout << now;
    for (int i = 1; i < s.size(); i++) {
        if (s[i] == s[i - 1]) {
            cnt++;
        } else {
            cout << cnt;
            cnt = 1;
            now = s[i];
            cout << now;
        }
    }
    cout << cnt;
    return 0;
}