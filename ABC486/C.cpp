#include<bits/stdc++.h>
using namespace std;
int n, k;
string s;
int main() {
    cin >> n >> k >> s;
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'o') {
            s[i] = '.';
            int j = i + k;
            while (j < n && s[j] == 'o') {
                s[j] = '.';
                j += k;
                if (j >= n) {
                    break;
                }
            }
            cnt++;
        }
    }
    cout << cnt;
    return 0;
}