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

    const int LIMIT = 500;

    int n;
    cin >> n;
    vector<int> arr(LIMIT + 1);
    vector<int> r_arr(LIMIT + 1);
    for (int i = 1; i <= n; i++) {
        int a, b;
        cin >> a >> b;
        arr[a] = b;
        r_arr[b] = a;
    }

    vector<int> dp(LIMIT + 1);
    int l_result = 0;
    dp[1] = 1;
    for (int i = 2; i <= LIMIT; i++) {
        if (arr[i] == 0) continue;
        for (int j = 0; j < i; j++) {
            if (arr[j] != 0) {
                if (arr[i] > arr[j]) {
                    dp[i] = max(dp[i], dp[j] + 1);
                } else {
                    dp[i] = max(dp[i], 1);
                }
            }
            l_result = max(l_result, dp[i]);
        }
    }
    vector<int> r_dp(LIMIT + 1);
    int r_result = 0;
    r_dp[1] = 1;
    for (int i = 2; i <= LIMIT; i++) {
        if (r_arr[i] == 0) continue;
        for (int j = 0; j < i; j++) {
            if (r_arr[j] != 0) {
                if (r_arr[i] > r_arr[j]) {
                    r_dp[i] = max(r_dp[i], r_dp[j] + 1);
                } else {
                    r_dp[i] = max(r_dp[i], 1);
                }
            }
        }
        r_result = max(r_result, r_dp[i]);
    }

    int result = n - max(r_result, l_result);
    cout << result << "\n";

    return 0;
}
