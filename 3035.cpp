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

    int a, b, c, d;
    cin >> a >> b >> c >> d;
    vector<vector<char>> arr(a, vector<char>(b));
    for (int i = 0; i < a; ++i) {
        for (int j = 0; j < b; ++j) {
            cin >> arr[i][j];
        }
    }

    for (int i = 0; i < a; ++i) {
        for (int ii = 0; ii < c; ++ii) {
            for (int j = 0; j < b; ++j) {
                for (int jj = 0; jj < d; ++jj) {
                    cout << arr[i][j];
                }
            }
            cout << "\n";
        }
    }

    return 0;
}