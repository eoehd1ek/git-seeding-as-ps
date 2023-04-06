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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<pair<int, int>> p(n);
        for (int i = 0; i < n; ++i) {
            cin >> p[i].first >> p[i].second;
        }

        int m;
        cin >> m;
        vector<bool> visited(n);
        for (int i = 0; i < m; ++i) {
            int a, b;
            cin >> a >> b;

            for (int i = 0; i < n; ++i) {
                if (a - 50 <= p[i].first && p[i].first <= a + 50 && b - 50 <= p[i].second && p[i].second <= b + 50) {
                    visited[i] = true;
                }
            }
        }

        int result = accumulate(visited.begin(), visited.end(), 0);
        cout << result << "\n";
    }

    return 0;
}