#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const ll MOD = 1e9 + 7;

vector<vector<ll>> get_zero(int n) {
    vector<vector<ll>> result = vector<vector<ll>>(n, vector<ll>(n));
    for (int i = 0; i < n; ++i) {
        result[i][i] = 1;
    }
    return result;
}

vector<vector<ll>> mul(const vector<vector<ll>>& a, const vector<vector<ll>>& b) {
    const int I = a.size();
    const int J = b[0].size();
    const int K = b.size();
    vector<vector<ll>> result(I, vector<ll>(J));
    for (int k = 0; k < K; ++k) {
        for (int i = 0; i < I; ++i) {
            for (int j = 0; j < J; ++j) {
                result[i][j] += a[i][k] * b[k][j] % MOD;
                result[i][j] %= MOD;
            }
        }
    }
    return result;
}

vector<vector<ll>> pow(vector<vector<ll>>& arr, int base) {
    vector<vector<ll>> result = get_zero(arr.size());

    while (base > 0) {
        if (base % 2 == 1) {
            result = mul(result, arr);
        }
        arr = mul(arr, arr);
        base >>= 1;
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    vector<vector<ll>> arr(n, vector<ll>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    vector<vector<ll>> ret = pow(arr, m);
    ll result = 0;
    for (const auto& i : ret) {
        for (const auto& j : i) {
            result += j;
            result %= MOD;
        }
    }
    cout << result << "\n";

    return 0;
}