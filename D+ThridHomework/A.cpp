#include<bits/stdc++.h>
using namespace std;
string s;
int n, l, r;
int main() {
    cin >> s >> n;
    for (int i = 1; i <= n; i++) {
        cin >> l >> r;
        reverse(s.begin() + l, s.begin() + r);
    }
    cout << s;
    return 0;
}