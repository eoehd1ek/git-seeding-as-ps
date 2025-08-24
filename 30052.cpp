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

    int d;
    cin >> d;

    vector<pair<int, int>> arr = {{1, 1}, {1, m}, {n, 1}, {n, m}};

    int able = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            for (const pair<int, int>& p : arr) {
                int diff = abs(p.first - i) + abs(p.second - j);
                if (diff >= d) {
                    able += 1;
                    break;
                }
            }
        }
    }
    int result = n * m - able;
    cout << result << "\n";
}
