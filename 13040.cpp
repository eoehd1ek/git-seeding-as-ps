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

    int tc, t, t0;
    cin >> tc >> t >> t0;
    for (int cutc = 1; cutc <= tc; ++cutc) {
        int result = 0;

        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        // k로 만들 경우
        for (int i = 0; i <= n; ++i) {
            int candidate = 0;
            int cnt = 0;
            for (int j = 0; j < n; ++j) {
                int cost = arr[j];
                if (i == j) cost = t0;

                if (cnt + cost <= t) {
                    cnt += cost;
                    candidate += 1;
                    continue;
                }
                break;
            }
            result = max(result, candidate);
        }
        cout << result << "\n";
    }

    return 0;
}
