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

    while (true) {
        int n, m;
        cin >> n >> m;
        if (!n && !m) break;

        int x;
        cin >> x;
        vector<vector<int>> arr(n + 1, vector<int>(m + 1));
        for (int i = 0; i < x; ++i) {
            int a, b;
            cin >> a >> b;
            arr[a][b] += 1;
        }

        int y;
        cin >> y;
        int result = 0;
        for (int i = 0; i < y; ++i) {
            int a, b;
            cin >> a >> b;
            result += arr[a][b];
        }
        cout << result << "\n";
    }

    return 0;
}
