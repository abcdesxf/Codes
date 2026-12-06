#include<bits/stdc++.h>
using namespace std;
struct node {
    int x, y, d;
};
int n, a[510][510], vis[510][510];
node bfs() {
    queue<node> q;
    q.push({1, 1, 1});
    while (!q.empty()) {
        node f = q.front(); q.pop();
        // cout << f.x << " " << f.y << " " << f.d << "\n";
        if (f.x == n && f.y == n) {
            return f;
        }
        int x = f.x, y = f.y, d = f.d;
        if (d % 2 == 0) {
            if (x < n && a[x + 1][y] > a[x][y] && vis[x + 1][y] == 0) {
                vis[x + 1][y] = 1;
                q.push({x + 1, y, d + 1});
                // cout << x + 1 << " " << y << "     " << a[x][y] << " -> " << a[x + 1][y] << "  11\n";
            }
            if (y < n && a[x][y + 1] > a[x][y] && vis[x][y + 1] == 0) {
                vis[x][y + 1] = 1;
                q.push({x, y + 1, d + 1});
                // cout << x << " " << y + 1 << "     " << a[x][y] << " -> " << a[x][y + 1] << "  12\n";
            }
            if (x > 1 && a[x - 1][y] > a[x][y] && vis[x - 1][y] == 0) {
                vis[x - 1][y] = 1;
                q.push({x - 1, y, d + 1});
                // cout << x - 1 << " " << y << "     " << a[x][y] << " -> " << a[x - 1][y] << "  13\n";
            }
            if (y > 1 && a[x][y - 1] > a[x][y] && vis[x][y - 1] == 0) {
                vis[x][y + 1] = 1;
                q.push({x, y - 1, d + 1});
                // cout << x << " " << y - 1 << "     " << a[x][y] << " -> " << a[x][y - 1] << "  14\n";
            }
        }
        if (d % 2 == 1) {
            if (x < n && a[x + 1][y] < a[x][y] && vis[x + 1][y] == 0) {
                vis[x + 1][y] = 1;
                q.push({x + 1, y, d + 1});
                // cout << x + 1 << " " << y << "     " << a[x][y] << " -> " << a[x + 1][y] << "  21\n";
            }
            if (y < n && a[x][y + 1] < a[x][y] && vis[x][y + 1] == 0) {
                vis[x][y + 1] = 1;
                q.push({x, y + 1, d + 1});
                // cout << x << " " << y + 1 << "     " << a[x][y] << " -> " << a[x][y + 1] << "  22\n";
            }
            if (x > 1 && a[x - 1][y] < a[x][y] && vis[x - 1][y] == 0) {
                vis[x - 1][y] = 1;
                q.push({x - 1, y, d + 1});
                // cout << x - 1 << " " << y << "     " << a[x][y] << " -> " << a[x - 1][y] << "  23\n";
            }
            if (y > 1 && a[x][y - 1] < a[x][y] && vis[x][y - 1] == 0) {
                vis[x][y - 1] = 1;
                q.push({x, y - 1, d + 1});
                // cout << x << " " << y - 1 << "     " << a[x][y] << " -> " << a[x][y - 1] << "  24\n";
            }
        }
    }
    return {78, 91, -1};
}
int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
        }
    }
    cout << bfs().d;
    return 0;
}