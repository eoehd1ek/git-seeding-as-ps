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

    int n, k, x;
    cin >> n >> k >> x;
    vector<int> arr(n);
    int none;
    for (int i = 0; i < n; i++) {
        cin >> arr[i] >> none;
    }

    // 모든 값을 순회하면서 가방 값 업데이트
    const int LIMIT = k * x + 1;
    vector<vector<bool>> dp(LIMIT, vector<bool>(k + 1));
    dp[0][0] = true;
    for (int current_value : arr) {
        // 등장 횟수 (큰 것부터 계산하여 본인이 중복되지 않게 함.)
        for (int frequence = k; frequence > 0; frequence--) {
            for (int i = 0; i < LIMIT; i++) {
                if (dp[i][frequence - 1]) {
                    int index = i + current_value;
                    if (index < LIMIT) {
                        dp[index][frequence] = true;
                    }
                }
            }
        }
    }

    int candidate = 0;
    int mid = k * x / 2;
    bool is_odd = (k * x % 2);
    for (int i = 0; i <= mid + 1; i++) {
        int l = mid - i;
        if (l >= 0 && dp[l][k]) {
            candidate = l;
            break;
        }
        int r = mid + i;
        if (is_odd) r++;
        if (r < LIMIT && dp[r][k]) {
            candidate = r;
            break;
        }
    }

    int result = candidate * ((k * x) - candidate);
    cout << result << "\n";

    return 0;
}
