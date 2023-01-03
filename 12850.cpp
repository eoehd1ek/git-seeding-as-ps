#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


typedef vector<vector<ll>> matrix;
const ll MOD = 1'000'000'007;

matrix make_matrix(int size) { return matrix(size, vector<ll>(size)); }

matrix matrix_multi(const matrix &a, const matrix b) {
    int n = a.size();
    matrix result = make_matrix(n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            for (int k = 0; k < n; k++) {
                result[i][j] += a[i][k] * b[k][j];
                result[i][j] %= MOD;
            }
        }
    }
    return result;
}

matrix matrix_pow(matrix base, ll exp) {
    // 항등 행렬 생성
    int n = base.size();
    matrix result = make_matrix(n);
    for (int i = 0; i < n; i++) {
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


    matrix arr = make_matrix(8);
    arr[0][1] = 1;
    arr[0][2] = 1;

    arr[1][0] = 1;
    arr[1][2] = 1;
    arr[1][3] = 1;

    arr[2][0] = 1;
    arr[2][1] = 1;
    arr[2][3] = 1;
    arr[2][4] = 1;

    arr[3][1] = 1;
    arr[3][2] = 1;
    arr[3][4] = 1;
    arr[3][5] = 1;

    arr[4][2] = 1;
    arr[4][3] = 1;
    arr[4][5] = 1;
    arr[4][7] = 1;

    arr[5][3] = 1;
    arr[5][4] = 1;
    arr[5][6] = 1;

    arr[6][5] = 1;
    arr[6][7] = 1;

    arr[7][4] = 1;
    arr[7][6] = 1;

    ll d;
    cin >> d;
    matrix time_table = matrix_pow(arr, d);
    ll result = time_table[0][0];
    cout << result << "\n";

    return 0;
}
