#include<bits/stdc++.h>
using namespace std;
int n, a[1000010], b[1000010];
map<int, int> mp;
int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        b[i] = a[i];
    }
    sort(b + 1, b + n + 1);
    mp[1] = 0;
    int cnt = 1;
    for (int i = 2; i <= n; i++) {
        if (b[i] != b[i - 1]) {
            mp[a[i]] = cnt;
            cnt++;
        }
    }
    for (int i = 1; i <= n; i++) {
        cout << mp[a[i]] << "\n";
    }
    return 0;
}