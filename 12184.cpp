#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_between(int n, const pair<int, int>& p) {
    return p.first <= n && n <= p.second;
}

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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n;
        cin >> n;
        vector<pair<int, int>> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i].first >> arr[i].second;
        }

        int m;
        cin >> m;
        vector<int> result(m);
        for (int i = 0; i < m; ++i) {
            int x;
            cin >> x;
            for (int j = 0; j < n; ++j) {
                if (is_between(x, arr[j])) {
                    result[i] += 1;
                }
            }
        }

        cout << "Case #" << current_tc << ": ";
        for (int i = 0; i < m; ++i) {
            cout << result[i] << " ";
        }
        cout << "\n";
    }

    return 0;
}