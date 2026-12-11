#include<bits/stdc++.h>
using namespace std;
int r, c, k, rsum[510][510];
char s[510][510];
int main() {
    cin >> r >> c >> k;
    for (int i = 1; i <= r; i++) {
        for (int j = 1; j <= c; j++) {
            cin >> s[i][j];
            rsum[i][j] += rsum[i][j - 1] + (s[i][j] == 'o');
        }
    }
    int ans = 0;
    for (int i = 1; i <= r; i++) {
        for (int j = 1; j <= c; j++) {
            int f = (rsum[i][j + k - 1] - rsum[i][j - k]);
            for (int l = i - k + 1; l <= i - 1; l++) {
                f &= (rsum[l][j + l - i + k - 1] - rsum[l][j - l + i + k - 1 - 1]);
            }
            for (int l = i + k - 1; l >= i + 1; l--) {
                f &= (rsum[l][j + (i + k - 1) - l] - rsum[l][j - ((i + k - 1) - l) - 1]);
            }
            if (f) {
                ans++;
            }
        }
    }
    cout << ans;
	return 0;
}