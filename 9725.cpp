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

    // [목표값][현재값]
    // [2][0]
    //    [0][1]
    //    [1][2]

    //     i j
    //         k i

    int tc;
    cin >> tc;
    for (int cutc = 1; cutc <= tc; ++cutc) {
        int n;
        cin >> n;
        vector<vector<int>> arr(3, vector<int>(3));
        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            if (x % 3 == i % 3) continue;
            arr[x % 3][i % 3] += 1;
        }
        int result = 0;
        while (true) {
            bool is_break = true;
            for (int i = 0; i < 3; ++i) {
                for (int j = 0; j < 3; ++j) {
                    if (i == j || arr[i][j] <= 0) continue;
                    is_break = false;
                    int min_val = min(arr[i][j], arr[j][i]);
                    result += min_val;
                    arr[i][j] -= min_val;
                    arr[j][i] -= min_val;
                }
            }

            for (int i = 0; i < 3; ++i) {
                for (int j = 0; j < 3; ++j) {
                    if (i == j || arr[i][j] <= 0) continue;
                    for (int k = 0; k < 3; ++k) {
                        if (i == k || arr[k][i] <= 0) continue;
                        is_break = false;
                        result += 1;
                        arr[i][j] -= 1;
                        arr[k][i] -= 1;
                        arr[k][j] += 1;
                        break;
                    }
                    if (!is_break) break;
                }
                if (!is_break) break;
            }
            if (is_break) break;
        }
        cout << "Case #" << cutc << ": " << result << "\n";
    }

    return 0;
}