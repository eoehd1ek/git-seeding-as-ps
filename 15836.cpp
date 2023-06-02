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

    int current_tc = 1;
    while (true) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        if (a == 0 && b == 0 && c == 0 && d == 0) break;

        vector<vector<int>> first(a, vector<int>(b));
        for (int i = 0; i < a; ++i) {
            for (int j = 0; j < b; ++j) {
                cin >> first[i][j];
            }
        }

        vector<vector<int>> second(c, vector<int>(d));
        for (int i = 0; i < c; ++i) {
            for (int j = 0; j < d; ++j) {
                cin >> second[i][j];
            }
        }

        cout << "Case #" << current_tc << ":\n";
        if (b == c) {
            vector<vector<int>> result(a, vector<int>(d));
            for (int i = 0; i < a; ++i) {
                for (int j = 0; j < d; ++j) {
                    for (int k = 0; k < b; ++k) {
                        result[i][j] += first[i][k] * second[k][j];
                    }
                }
            }

            for (int i = 0; i < a; ++i) {
                cout << "| ";
                for (int j = 0; j < d; ++j) {
                    cout << result[i][j] << " ";
                }
                cout << "|\n";
            }
        } else {
            cout << "undefined\n";
        }
        current_tc += 1;
    }

    return 0;
}