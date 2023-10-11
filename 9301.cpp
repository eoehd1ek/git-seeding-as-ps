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
        int n;
        cin >> n;
        vector<vector<char>> arr(n + 1, vector<char>(n + 1, '.'));
        int m;
        cin >> m;
        while (m-- > 0) {
            int a, b, c, d;
            char color;
            string type;
            cin >> type;
            cin >> b >> a >> d >> c >> color;

            if (type == "Filled") {
                for (int i = a; i < a + c; ++i) {
                    for (int j = b; j < b + d; ++j) {
                        arr[i][j] = color;
                    }
                }
            } else {
                for (int i = a; i < a + c; ++i) {
                    arr[i][b] = color;
                    arr[i][b + d - 1] = color;
                }
                for (int j = b; j < b + d; ++j) {
                    arr[a][j] = color;
                    arr[a + c - 1][j] = color;
                }
            }
        }

        cout << "Case " << current_tc << ":\n";
        for (int i = n; i > 0; --i) {
            for (int j = 1; j <= n; ++j) {
                cout << arr[i][j];
            }
            cout << "\n";
        }
    }

    return 0;
}