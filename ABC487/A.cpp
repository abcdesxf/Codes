#include<bits/stdc++.h>
using namespace std;
int a, b;
int main() {
    cin >> a >> b;
    cout << (1.0 * a * 2.54 - 1.0 * b >= 1e-8 ? "A" : "B");
    return 0;
}