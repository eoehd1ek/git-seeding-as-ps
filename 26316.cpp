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
    for (int cutc = 1; cutc <= tc; ++cutc) {
        int n, m;
        cin >> n >> m;
        string s;
        cin >> s;

        vector<int> visited(n + 1, INF);
        visited[0] = 0;

        for (int i = 0; i < n; ++i) {
            const int cost = visited[i] + 1;

            for (int j = 1; j <= m + 1; ++j) {
                if (i + j >= n) break;

                int next = i + j;
                if (s[next] == 'X') continue;

                visited[next] = min(visited[next], cost);
            }
        }

        int result = visited[n - 1];
        if (result == INF) {
            result = 0;
        }

        cout << "Day #" << cutc << "\n";
        cout << n << " " << m << "\n";
        cout << s << "\n";
        cout << result << "\n\n";
    }
    return 0;
}
