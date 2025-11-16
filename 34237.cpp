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
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }

    for (int i = 0; i < m; ++i) {
        int total, a, b;
        cin >> total >> a >> b;

        int result = 0;
        for (int j = 0; j < n; ++j) {
            const pair<int, int>& p = arr[j];
            if (a > p.first) continue;
            if (b > p.second) continue;
            if (p.first + p.second > total) continue;
            result += 1;
        }
        cout << result << "\n";
    }

    return 0;
}
