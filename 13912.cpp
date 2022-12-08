#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const ll MOD = 1'000'000'007;
const int LIMIE = 2048 + 10;
vector<vector<ll>> dp(LIMIE, vector<ll>(LIMIE, 0));

inline ll get_combi(int n, int r) {
    if (n == r || r == 0) {
        return 1;
    }

    ll& result = dp[n][r];
    if (result != 0) return result;
    return result = (get_combi(n - 1, r - 1) + get_combi(n - 1, r)) % MOD;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;

    vector<ll> arr(12);
    arr[0] = 1;
    arr[1] = 2;
    arr[2] = 80;

    for (int i = 3; i <= n; i++) {
        int elements = (2 << i) - 2;
        ll combi = get_combi(elements, elements / 2);
        arr[i] = (((combi * arr[i - 1]) % MOD) * arr[i - 1]) % MOD;
    }

    ll result = arr[n];
    cout << result << "\n";

    return 0;
}