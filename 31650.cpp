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

    int n, q;
    cin >> n >> q;

    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first;
    }
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].second;
    }

    // 최소한 일어나야 하는 시간
    vector<int> dist(n);
    for (int i = 0; i < n; ++i) {
        dist[i] = max(0, arr[i].first - arr[i].second);
    }

    sort(dist.rbegin(), dist.rend());

    for (int query = 0; query < q; ++query) {
        int cnt, wakeup;
        cin >> cnt >> wakeup;

        string result = "NO";
        if (dist[cnt - 1] > wakeup) {
            result = "YES";
        }
        cout << result << "\n";
    }

    return 0;
}
