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
    queue<int> q;
    for (int i = 1; i <= n; ++i) {
        q.push(i);
    }

    for (ll i = 1; i < n; ++i) {
        ll m = i * i * i - 1;
        m %= q.size();

        for (ll j = 0; j < m; ++j) {
            q.push(q.front());
            q.pop();
        }
        q.pop();
    }
    int result = q.front();
    cout << result << "\n";

    return 0;
}
