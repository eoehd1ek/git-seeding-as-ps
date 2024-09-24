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

    const ll MOD = 1234567;

    vector<ll> arr{9, 180, 2700, 36000, 450000, 5400000, 63000000, 720000000, 8100000000, 90000000000};
    ll n;
    cin >> n;

    ll result = 0;
    for (int i = 0; i < arr.size(); ++i) {
        if (n < pow(10, i + 1)) {
            result += (n - pow(10, i) + 1) * (i + 1);
            break;
        }
        result += arr[i];
    }
    result = result % MOD;
    cout << result << "\n";

    /*
       1~9 = 9
       10~99 = 180
       100~999 = 2700
       1000 ~ 9999 = 36000
       10000 ~ 99999 = 450000
       100000 ~ 999999 = 5400000
       1000000 ~ 9999999 = 63000000
       10000000 ~ 99999999 = 720000000
       100000000 ~ 999999999 = 8100000000
       1000000000 ~ 9999999999 = 90000000000
       2000000000
   */

    return 0;
}