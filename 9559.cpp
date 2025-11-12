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
        vector<ll> arr(n * 2 + 2);
        for (int i = 1; i <= n; ++i) {
            cin >> arr[i];
            arr[i + n] = arr[i];
        }

        vector<ll> sum(n * 2 + 2);
        for (int i = 1; i <= n * 2; ++i) {
            sum[i] = sum[i - 1] + arr[i];
        }

        // 한 방향으로 완주
        ll result = LLONG_MAX;
        // 오른쪽 먼저, 되돌아가서 왼쪽
        for (int i = 0; i <= n; ++i) {
            ll candidate = sum[i] * 2 + (sum[n] - sum[i + 1]);
            // cout << candidate << "\n";
            result = min(result, candidate);
        }

        // 왼쪽 먼저, 되돌아가서 오른쪽
        for (int i = 0; i <= n; ++i) {
            ll candidate = (sum[n] - sum[n - i]) * 2 + (sum[n - i - 1]);
            // cout << candidate << "\n";
            result = min(result, candidate);
        }
        cout << result << "\n";
    }

    return 0;
}
