#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const ll MOD = 100;

vector<vector<ll>> multiply_matrix(const vector<vector<ll>>& a, const vector<vector<ll>>& b) {
    const int I = a.size();
    const int J = b[0].size();
    const int K = b.size();
    vector<vector<ll>> result(I, vector<ll>(J));
    for (int k = 0; k < K; ++k) {
        for (int i = 0; i < I; ++i) {
            for (int j = 0; j < J; ++j) {
                result[i][j] += a[i][k] * b[k][j];
                result[i][j] %= MOD;
            }
        }
    }
    return result;
}

vector<vector<ll>> pow_matrix(vector<vector<ll>>& base, ll exp) {
    vector<vector<ll>> result = {{1, 0}, {0, 1}};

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

    ll x, y, a0, a1, n;
    cin >> x >> y >> a0 >> a1 >> n;
    vector<vector<ll>> base = {{x, y}, {1, 0}};
    vector<vector<ll>> powed = pow_matrix(base, n - 1);
    vector<vector<ll>> result = multiply_matrix(powed, {{a1}, {a0}});
    cout << setw(2) << setfill('0') << result[0][0] << "\n";

    return 0;
}