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

    const int n = 6;
    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        vector<vector<int>> arr(n, vector<int>(n));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cin >> arr[i][j];
            }
        }
        bool result = true;

        for (int i = 0; i < n; i += 2) {
            int sum_first = 0;
            int sum_second = 0;
            for (int j = i; j < i + 2; ++j) {
                for (int k = 0; k < n / 2; ++k) {
                    sum_first += arr[j][k];
                }
                for (int k = n / 2; k < n; ++k) {
                    sum_second += arr[j][k];
                }
            }
            if (sum_first != 21 || sum_second != 21) {
                result = false;
            }
        }
        int sum_first = 0;
        int sum_second = 0;
        for (int i = 0; i < n; ++i) {
            sum_first += arr[i][i];
            sum_second += arr[i][n - i - 1];
        }
        if (sum_first != 21 || sum_second != 21) {
            result = false;
        }
        cout << "Case#" << current_tc << ": " << result << "\n";
    }

    return 0;
}