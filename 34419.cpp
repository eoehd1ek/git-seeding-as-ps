#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int n = 3;
vector<vector<char>> arr;

bool is_same_row(int i) {
    for (int j = 0; j < n; ++j) {
        if (arr[i][j] != arr[i][0]) return false;
    }
    return true;
}

bool is_same_col(int j) {
    for (int i = 0; i < n; ++i) {
        if (arr[i][j] != arr[0][j]) return false;
    }
    return true;
}

bool is_left_diagonal() {
    return arr[0][0] == arr[1][1] && arr[1][1] == arr[2][2];
}

bool is_right_diagonal() {
    return arr[0][2] == arr[1][1] && arr[1][1] == arr[2][0];
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    arr = vector<vector<char>>(n, vector<char>(n));

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    for (int i = 0; i < n; ++i) {
        bool is_win = is_same_row(i);
        if (is_win && arr[i][0] != 'E') {
            cout << arr[i][0] << "\n";
            return 0;
        }
    }

    for (int j = 0; j < n; ++j) {
        bool is_win = is_same_col(j);
        if (is_win && arr[0][j] != 'E') {
            cout << arr[0][j] << "\n";
            return 0;
        }
    }

    if (is_left_diagonal() && arr[0][0] != 'E') {
        cout << arr[0][0] << "\n";
        return 0;
    }

    if (is_right_diagonal() && arr[0][n - 1] != 'E') {
        cout << arr[0][n - 1] << "\n";
        return 0;
    }

    cout << "N\n";
    return 0;
}
