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
    vector<vector<int>> arr(n, vector<int>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    int result = 0;
    // CASE 4
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            for (int k = 0; k < n; ++k) {
                if (arr[i][j] + arr[j][k] < arr[i][k]) {
                    result = 4;
                    break;
                }
            }
            if (result == 4) break;
        }
        if (result == 4) break;
    }
    // CASE 3
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (arr[i][j] != arr[j][i]) {
                result = 3;
                break;
            }
        }
        if (result == 3) break;
    }
    // CASE 2
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (i == j) continue;
            if (arr[i][j] <= 0) {
                result = 2;
                break;
            }
        }
        if (result == 2) break;
    }
    // CASE 1
    for (int i = 0; i < n; ++i) {
        if (arr[i][i] != 0) {
            result = 1;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}
