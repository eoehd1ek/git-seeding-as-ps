#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> arr(4, vector<int>(4));

int get_reverse(int n) {
    if (n == 1) {
        return 2;
    } else {
        return 1;
    }
}

int get_winner() {
    for (int i = 1; i <= 3; ++i) {
        int sum = 0;
        for (int j = 1; j <= 3; ++j) {
            sum += arr[i][j];
        }
        if (sum == -3) {
            return -1;
        } else if (sum == 3) {
            return 1;
        }
    }

    for (int j = 1; j <= 3; ++j) {
        int sum = 0;
        for (int i = 1; i <= 3; ++i) {
            sum += arr[i][j];
        }
        if (sum == -3) {
            return -1;
        } else if (sum == 3) {
            return 1;
        }
    }

    int sum = arr[1][1] + arr[2][2] + arr[3][3];
    if (sum == -3) {
        return -1;
    } else if (sum == 3) {
        return 1;
    }
    sum = arr[1][3] + arr[2][2] + arr[3][1];
    if (sum == -3) {
        return -1;
    } else if (sum == 3) {
        return 1;
    }
    return 0;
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
    for (int i = 0; i < 9; ++i) {
        int a, b;
        cin >> a >> b;
        int value = 1;
        if (i % 2 == 1) {
            value = -1;
        }
        arr[a][b] = value;
        // 1 선공, -1 후공 승리
        int result = get_winner();
        if (result != 0) {
            if (result == 1) {
                cout << n;
            } else {
                cout << get_reverse(n);
            }
            return 0;
        }
    }
    cout << 0;

    return 0;
}