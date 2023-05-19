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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n, m;
        cin >> n >> m;
        vector<pair<int, int>> arr(n + 1);
        for (int i = 1; i <= n; ++i) {
            cin >> arr[i].first >> arr[i].second;
        }

        int max_i = -INF;
        int min_i = INF;
        int max_j = -INF;
        int min_j = INF;
        for (int i = 0; i < m; ++i) {
            int x;
            cin >> x;
            max_i = max(max_i, arr[x].first);
            min_i = min(min_i, arr[x].first);
            max_j = max(max_j, arr[x].second);
            min_j = min(min_j, arr[x].second);
        }

        int result = 0;
        for (int i = 1; i <= n; ++i) {
            if (min_i <= arr[i].first && arr[i].first <= max_i && min_j <= arr[i].second && arr[i].second <= max_j) {
                result += 1;
            }
        }
        cout << "Data Set " << current_tc << ":\n";
        cout << result << "\n\n";
    }

    return 0;
}