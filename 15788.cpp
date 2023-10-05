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

    int n;
    cin >> n;
    vector<vector<ll>> arr(n, vector<ll>(n));

    int zero_i = 0;
    int zero_j = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
            if (arr[i][j] == 0) {
                zero_i = i;
                zero_j = j;
            }
        }
    }

    ll sum = 0;
    if (zero_i == 0) {
        for (int j = 0; j < n; ++j) {
            sum += arr[zero_i + 1][j];
        }
    } else {
        for (int j = 0; j < n; ++j) {
            sum += arr[zero_i - 1][j];
        }
    }
    ll zero_line_sum = 0;
    for (int j = 0; j < n; ++j) {
        zero_line_sum += arr[zero_i][j];
    }
    ll candidate = sum - zero_line_sum;
    arr[zero_i][zero_j] = candidate;

    ll result = candidate;
    for (int i = 0; i < n; ++i) {
        ll temp = 0;
        for (int j = 0; j < n; ++j) {
            temp += arr[i][j];
        }
        if (sum != temp) {
            result = -1;
        }
    }
    for (int j = 0; j < n; ++j) {
        ll temp = 0;
        for (int i = 0; i < n; ++i) {
            temp += arr[i][j];
        }
        if (sum != temp) {
            result = -1;
        }
    }
    ll first = 0;
    ll second = 0;
    for (int i = 0; i < n; ++i) {
        first += arr[i][i];
        second += arr[i][n - 1 - i];
    }
    if (sum != first) {
        result = -1;
    }
    if (sum != second) {
        result = -1;
    }
    cout << result << "\n";

    return 0;
}