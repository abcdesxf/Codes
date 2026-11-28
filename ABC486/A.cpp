#include<bits/stdc++.h>
using namespace std;
int n;
string s;
int main() {
    cin >> n >> s;
    for (auto ch : s) {
        cout << (ch == 'A' ? "Alpha" : (ch == 'B' ? "Bravo" : "Charlie")) << " ";
    }
    return 0;
}