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

    const int n = 3;
    vector<vector<char>> arr(n, vector<char>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    string result = "NO";
    for (int i = 0; i < n; ++i) {
        if (arr[i][0] != '.' && arr[i][0] == arr[i][1] && arr[i][0] == arr[i][2]) {
            result = "YES";
            break;
        }
        if (arr[0][i] != '.' && arr[0][i] == arr[1][i] && arr[0][i] == arr[2][i]) {
            result = "YES";
            break;
        }
    }
    if (arr[0][0] != '.' && arr[0][0] == arr[1][1] && arr[0][0] == arr[2][2]) {
        result = "YES";
    }
    if (arr[0][2] != '.' && arr[0][2] == arr[1][1] && arr[0][2] == arr[2][0]) {
        result = "YES";
    }
    cout << result << "\n";

    return 0;
}