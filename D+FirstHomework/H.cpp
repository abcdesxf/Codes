#include<bits/stdc++.h>
using namespace std;
struct block {
    int ft, len, ed;
};
int n, k, a[200010];
string s;
int main() {
    cin >> n >> k;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    cin >> s;
    vector<block> v;
    int cnt = 1;
    for (int i = 2; i <= n; i++) {
        if (a[i] == a[i - 1]) {
            cnt++;
        } else {
            v.push_back({i - cnt, cnt, i - 1});
        }
    }

    return 0;
}