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

    int n, l;
    cin >> n >> l;
    vector<vector<int>> arr(n, vector<int>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    int result = 0;
    for (int i = 0; i < n; ++i) {
        int current = arr[i][0];
        int cnt = 1;
        bool is_able = true;
        for (int j = 1; j < n; ++j) {
            if (arr[i][j] == current) {
                cnt += 1;
                continue;
            }

            if (arr[i][j] - current == 1) {
                // 이전 방향 cnt 사용
                if (cnt < l) {
                    is_able = false;
                    break;
                } else {
                    current = arr[i][j];
                    cnt = 1;
                }
            } else if (current - arr[i][j] == 1) {
                // 다음 방향 cnt 사용
                for (int k = 0; k < l; ++k) {
                    if (j + k >= n || arr[i][j + k] != arr[i][j]) {
                        is_able = false;
                        break;
                    }
                }
                if (!is_able) break;
                current = arr[i][j + l - 1];
                j += l - 1;
                cnt = 0;
            } else {
                is_able = false;
                break;
            }
        }
        result += is_able;
    }
    for (int j = 0; j < n; ++j) {
        int current = arr[0][j];
        int cnt = 1;
        bool is_able = true;
        for (int i = 1; i < n; ++i) {
            if (arr[i][j] == current) {
                cnt += 1;
                continue;
            }

            if (arr[i][j] - current == 1) {
                // 이전 방향 cnt 사용
                if (cnt < l) {
                    is_able = false;
                    break;
                } else {
                    current = arr[i][j];
                    cnt = 1;
                }
            } else if (current - arr[i][j] == 1) {
                // 다음 방향 cnt 사용
                for (int k = 0; k < l; ++k) {
                    if (i + k >= n || arr[i + k][j] != arr[i][j]) {
                        is_able = false;
                        break;
                    }
                }
                if (!is_able) break;
                current = arr[i + l - 1][j];
                i += l - 1;
                cnt = 0;
            } else {
                is_able = false;
                break;
            }
        }
        result += is_able;
    }
    cout << result << "\n";

    return 0;
}
