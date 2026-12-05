#include<bits/stdc++.h>
using namespace std;
int n;
int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        if (i % 3 == 1) {
            cout << '.';
        } else cout << '*';
    }
    return 0;
}