#include<bits/stdc++.h>
using namespace std;
struct ncmp {
    bool operator () (const pair<int, int>& a, const pair<int, int>& b) const {
        return (a.first == b.first ? a.second < b.second : a.first < b.first);
    }
};
int n, m;
set<pair<int, int>, ncmp> st, st2;
pair<int, int> a[1000010], b[1000010];
int cmp(pair<int, int> x, pair<int, int> y) {
    return (x.first == y.first ? x.second < y.second : x.first < y.first);
}
int main() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].first >> a[i].second;
    }
    for (int i = 1; i <= m; i++) {
        cin >> b[i].first >> b[i].second;
        st2.insert(b[i]);
    }
    sort(a + 1, a + n + 1, cmp);
    sort(b + 1, b + m + 1, cmp);
    int dx1 = abs(a[1].first - b[1].first), dy1 = abs(a[1].second - b[1].second);
    int dx2 = abs(a[n].first - b[n].first), dy2 = abs(a[n].second - b[n].second);
    for (int i = 1; i <= n; i++) {
        st.insert({a[i].first + dx1, a[i].second + dy1});
        st.insert({a[i].first + dx2, a[i].second + dy2});
    }
    if (st == st2) {
        if (dx1 == dx2 && dy1 == dy2) {
            cout << 1 << "\n" << dx1 << " " << dy1;
        } else {
            cout << 2 << "\n" << dx1 << " " << dy1 << "\n" << dx2 << " " << dy2;
        }
    } else {
        cout << -1;
    }
    return 0;
}