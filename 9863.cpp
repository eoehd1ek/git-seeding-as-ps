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
#endif ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        int n, k, m;
        cin >> n >> k >> m;
        if (!n && !k && !m) break;

        deque<int> q;
        for (int i = 1; i <= n; ++i) {
            q.push_back(i);
        }

        int result = -1;
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < k - 1; ++j) {
                q.push_back(q.front());
                q.pop_front();
            }
            result = q.front();
            q.pop_front();
        }

        cout << result << "\n";
    }

    return 0;
}
