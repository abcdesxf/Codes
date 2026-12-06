#include<bits/stdc++.h>
using namespace std;
int a, b;
int main() {
    cin >> a >> b;
    if (b >= 2 * a) {
        cout << -1;
    } else {
        double c = a, d = b, e = a;
        int cnt = 1;
        while (d - c >= 1e-8) {
            e /= 2;
            c += e;
            cnt++;
        }
        cout << cnt;
    }
    return 0;
}