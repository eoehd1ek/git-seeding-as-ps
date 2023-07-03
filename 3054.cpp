#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string s;
    cin >> s;

    int n = (s.size() - 1) * 4 + 5;
    int m = 5;
    vector<vector<char>> arr(m, vector<char>(n));
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            arr[i][j] = '.';
        }
    }

    int index = 2;
    for (int i = 0; i < s.size(); ++i) {
        if (i % 3 == 2) {
            arr[0][index] = '*';
            arr[4][index] = '*';
        } else {
            arr[0][index] = '#';
            arr[4][index] = '#';
        }
        index += 4;
    }

    index = 1;
    for (int i = 0; i < s.size(); ++i) {
        if (i % 3 == 2) {
            arr[1][index + 2] = '*';
            arr[1][index] = '*';
            arr[3][index + 2] = '*';
            arr[3][index] = '*';
        } else {
            arr[1][index + 2] = '#';
            arr[1][index] = '#';
            arr[3][index + 2] = '#';
            arr[3][index] = '#';
        }
        index += 4;
    }

    index = 0;
    for (int i = 0; i < s.size(); ++i) {
        if (i % 3 == 2) {
            arr[2][index] = '*';
            arr[2][index + 4] = '*';
        } else {
            if (arr[2][index] != '*') {
                arr[2][index] = '#';
            }
            if (arr[2][index + 4] != '*') {
                arr[2][index + 4] = '#';
            }
        }
        arr[2][index + 2] = s[i];
        index += 4;
    }

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << arr[i][j];
        }
        cout << "\n";
    }

    return 0;
}