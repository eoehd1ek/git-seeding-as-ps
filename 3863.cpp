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
        if (n == 0 && m == 0) break;

        vector<pair<ll, ll>> arr(n);
        for (int i = 0; i < n; ++i) {
            int _, __;
            cin >> _ >> __;
            cin >> arr[i].first >> arr[i].second;
            // first ~ second
            arr[i].second = arr[i].first + arr[i].second - 1;
        }

        for (int tc = 0; tc < m; ++tc) {
            ll a, b;
            cin >> a >> b;
            // a ~ b
            b = a + b - 1;

            int result = 0;
            for (int i = 0; i < n; ++i) {
                if (a <= arr[i].second && b >= arr[i].first) {
                    result++;
                }
            }
            cout << result << "\n";
        }
    }

    return 0;
}