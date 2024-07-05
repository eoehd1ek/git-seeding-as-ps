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

    const ll MOD = 1e9 + 7;
    vector<ll> result(200000);
    result[1] = 1;
    result[2] = 2;
    for (int i = 3; i < result.size(); ++i) {
        result[i] = (result[i - 1] + result[i - 2]) % MOD;
    }
    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        cout << result[n] << "\n";
    }

    return 0;
}