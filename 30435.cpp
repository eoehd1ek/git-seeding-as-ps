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
    vector<vector<int>> arr(4, vector<int>(n));
    for (int i = 1; i <= 3; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    for (int i = 1; i <= 3; ++i) {
        bool is_able = true;
        for (int j = 1; j <= 3; ++j) {
            if (i == j) continue;

            int wins = 0;
            int loss = 0;
            for (int a = 0; a < n; ++a) {
                for (int b = 0; b < n; ++b) {
                    if (arr[i][a] > arr[j][b]) {
                        wins += 1;
                    } else if (arr[i][a] < arr[j][b]) {
                        loss += 1;
                    }
                }
            }
            if (wins < loss || wins == 0 && loss == 0) {
                is_able = false;
                break;
            }
        }
        if (!is_able) continue;
        cout << i << "\n";
        return 0;
    }

    cout << "No dice"
         << "\n";

    return 0;
}