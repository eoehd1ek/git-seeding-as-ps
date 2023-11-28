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

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;

        int n = (a + 1) + a * d;
        int m = (b + 1) + b * c;
        vector<vector<char>> arr(n, vector<char>(m, '*'));
        for (int i = 0; i < n; i += d + 1) {
            for (int j = 0; j < m; ++j) {
                arr[i][j] = '-';
            }
        }

        for (int j = 0; j < m; j += c + 1) {
            for (int i = 0; i < n; ++i) {
                if (arr[i][j] == '-') {
                    arr[i][j] = '+';
                } else {
                    arr[i][j] = '|';
                }
            }
        }

        cout << "Case #" << current_tc << ":"
             << "\n";
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                cout << arr[i][j];
            }
            cout << "\n";
        }
    }

    return 0;
}