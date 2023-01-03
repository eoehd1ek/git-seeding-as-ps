#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


typedef vector<vector<ll>> matrix;
const ll MOD = 1'000'000'007;

matrix matrix_multi(const matrix &a, const matrix &b) {
    int matrix_size = a.size();
    matrix result(matrix_size, vector<ll>(matrix_size));
    for (int i = 0; i < matrix_size; i++) {
        for (int j = 0; j < matrix_size; j++) {
            for (int k = 0; k < matrix_size; k++) {
                result[i][j] += a[i][k] * b[k][j];
                result[i][j] %= MOD;
            }
        }
    }
    return result;
}

matrix matrix_pow(matrix base, int exp) {
    // 항등 행렬 생성
    matrix result(base.size(), vector<ll>(base.size()));
    for (int i = 0; i < base.size(); i++) {
        result[i][i] = 1;
    }

    while (exp > 0) {
        if (exp % 2) {
            result = matrix_multi(result, base);
        }
        base = matrix_multi(base, base);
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


    int n, m;
    cin >> n >> m;

    // 인접 행렬 생성과 입력
    matrix arr(n + 1, vector<ll>(n + 1));
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        arr[a][b] = 1;
        arr[b][a] = 1;
    }

    int d;
    cin >> d;
    matrix time_table = matrix_pow(arr, d);
    ll result = time_table[1][1];
    cout << result << "\n";

    return 0;
}
