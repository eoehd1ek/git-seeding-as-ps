#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    priority_queue<int> q;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        if (a == 0) {
            if (q.empty()) {
                cout << -1 << "\n";
                continue;
            }
            int result = q.top();
            q.pop();
            cout << result << "\n";
        } else {
            for (int j = 0; j < a; ++j) {
                int x;
                cin >> x;
                q.push(x);
            }
        }
    }

    return 0;
}