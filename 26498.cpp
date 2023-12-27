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
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<vector<char>> arr(n, vector<char>(n));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cin >> arr[i][j];
            }
        }

        bool is_hor = true;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n / 2; j++) {
                if (arr[i][j] != arr[i][n - 1 - j]) {
                    is_hor = false;
                }
            }
        }
        bool is_ver = true;
        for (int j = 0; j < n; j++) {
            for (int i = 0; i < n / 2; i++) {
                if (arr[i][j] != arr[n - i - 1][j]) {
                    is_ver = false;
                }
            }
        }

        string result = "Useless";
        if (is_ver && is_hor) {
            result = "Magnificent";
        } else if (is_ver) {
            result = "Beautiful";
        } else if (is_hor) {
            result = "Graceful";
        }
        cout << result << "\n";
    }

    return 0;
}