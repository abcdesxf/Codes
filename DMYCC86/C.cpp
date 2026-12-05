#include<bits/stdc++.h>
using namespace std;
struct music {
    int id, len;
};
stack<music> stk;
int q, x, y, acc, len;
char op;
int main() {
    cin >> q;
    while (q--) {
        cin >> op >> x;
        if (op == '+') {
            cin >> y;
            stk.push({x, y});
            len += y;
        } else {
            if (len < x) {
                continue;
            }
            acc++;
            while (x > 0) {
                music mu = stk.top();
                if (x < mu.len) {
                    stk.pop();
                    stk.push({mu.id, mu.len - x});
                    x = 0;
                } else {
                    stk.pop();
                    x -= mu.len;
                }
            }
            len -= x;
        }
    }
    cout << acc << " " << len << "\n";
    vector<music> v = {};
    while (!stk.empty()) {
        v.push_back(stk.top());
        stk.pop();
    }
    for (int i = int(v.size()) - 1; i >= 0; i--) {
        cout << v[i].id << " " << v[i].len << "\n";
    }
    return 0;
}