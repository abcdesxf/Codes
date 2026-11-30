#include<bits/stdc++.h>
using namespace std;
struct point {
    int x, y;
}st, ed, p[1010];
int t, v, n;
double dis(point a, point b) {
    return sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y));
}
int main() {
    cin >> st.x >> st.y >> ed.x >> ed.y >> t >> v >> n;
    for (int i = 1; i <= n; i++) {
        cin >> p[i].x >> p[i].y;
    }
    for (int i = 1; i <= n; i++) {
        if (dis(st, p[i]) + dis(p[i], ed) <= t * v) {
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
    return 0;
}