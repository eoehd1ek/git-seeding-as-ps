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

    int n, m;
    cin >> n >> m;

    queue<int> q;
    q.push(0);

    for (int i = 1; i < n; ++i) {
        if (m > 0) {
            cout << 0 << " " << i << "\n";
            q.push(i);
            m -= 1;
            if (m == 0) {
                q.pop();
            }
        } else {
            cout << q.front() << " " << i << "\n";
            q.pop();
            q.push(i);
        }
    }

    return 0;
}
