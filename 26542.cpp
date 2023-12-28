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
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cin >> arr[i][j];
            }
        }

        int result = 0;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                for (int k = n; k > 0; --k) {
                    if (k * k < result) continue;

                    bool is_able = true;
                    for (int x = 0; x < k; ++x) {
                        for (int y = 0; y < k; ++y) {
                            if (i + x >= n || j + y >= n || arr[i + x][j + y] == '#') {
                                is_able = false;
                                break;
                            }
                        }
                    }
                    if (is_able) result = max(result, k * k);
                }
            }
        }
        cout << result << "\n";
    }

    return 0;
}