#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const ll MOD = 1'000'000'007;

vector<vector<ll>> multiply_matrix(const vector<vector<ll>>& a, const vector<vector<ll>>& b) {
    const int I = a.size();
    const int J = b[0].size();
    const int K = b.size();
    vector<vector<ll>> result(I, vector<ll>(J));
    for (int k = 0; k < K; ++k) {
        for (int i = 0; i < I; ++i) {
            for (int j = 0; j < J; ++j) {
                result[i][j] += (a[i][k] * b[k][j]) % MOD;
                result[i][j] %= MOD;
            }
        }
    }
    return result;
}

vector<vector<ll>> pow_matrix(vector<vector<ll>>& base, ll exp) {
    vector<vector<ll>> result(base.size(), vector<ll>(base.size()));
    for (int i = 0; i < base.size(); ++i) {
        result[i][i] = 1;
    }

    while (exp > 0) {
        if (exp % 2 == 1) {
            result = multiply_matrix(result, base);
        }
        base = multiply_matrix(base, base);
        exp /= 2;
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

    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> base(m, vector<ll>(m));
    base[0][0] = 1;
    base[0][m - 1] = 1;
    for (int i = 1; i < m; ++i) {
        base[i][i - 1] = 1;
    }
    vector<vector<ll>> powed = pow_matrix(base, n);
    vector<vector<ll>> other(1, vector<ll>(m));
    other[0][0] = 1;
    vector<vector<ll>> result = multiply_matrix(powed, other);
    cout << result[0][0] % MOD << "\n";

    return 0;
}