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
        ll n, x, y;
        cin >> n >> x >> y;

        vector<ll> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        double target_second = INF;
        for (int i = 0; i < n - 1; ++i) {
            target_second = min(target_second, (double)x / arr[i]);
        }

        ll l = 0;
        ll r = y;
        ll result = INF;

        if ((double)x / arr[n - 1] < target_second) {
            result = 0;
        } else {
            while (l <= r) {
                ll mid = l + (r - l) / 2;

                double second = (double)(x - mid) / arr[n - 1];
                if (mid != 0) {
                    second += 1;
                }

                if (second < target_second) {
                    result = min(result, mid);
                    r = mid - 1;
                } else {
                    l = mid + 1;
                }
            }
        }
        if (result == INF) {
            cout << -1;
        } else {
            cout << result;
        }
        cout << "\n";
    }

    return 0;
}