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

    int n;
    cin >> n;
    vector<vector<char>> arr(n, vector<char>(n));
    for (int y = 0; y < n; ++y) {
        for (int x = 0; x < n; ++x) {
            cin >> arr[x][y];
        }
    }

    int result = 0;
    int result_x = 0;
    int result_y = 0;

    for (int y = 0; y < n; ++y) {
        for (int x = 0; x < n; ++x) {
            if (arr[x][y] != '.') continue;

            int cnt = 0;

            // 오른쪽
            bool is_able = false;
            int white_cnt = 0;
            for (int i = 1; x + i < n; ++i) {
                const char color = arr[x + i][y];
                if (color == '.') {
                    is_able = false;
                    break;
                }
                if (color == 'W') {
                    white_cnt += 1;
                }
                if (color == 'B') {
                    is_able = true;
                    break;
                }
            }
            if (is_able) {
                cnt += white_cnt;
            }

            // 왼쪽
            is_able = false;
            white_cnt = 0;
            for (int i = 1; x - i >= 0; ++i) {
                const char color = arr[x - i][y];
                if (color == '.') {
                    is_able = false;
                    break;
                }
                if (color == 'W') {
                    white_cnt += 1;
                }
                if (color == 'B') {
                    is_able = true;
                    break;
                }
            }
            if (is_able) {
                cnt += white_cnt;
            }

            // 위
            is_able = false;
            white_cnt = 0;
            for (int i = 1; y - i >= 0; ++i) {
                const char color = arr[x][y - i];
                if (color == '.') {
                    is_able = false;
                    break;
                }
                if (color == 'W') {
                    white_cnt += 1;
                }
                if (color == 'B') {
                    is_able = true;
                    break;
                }
            }
            if (is_able) {
                cnt += white_cnt;
            }

            // 아래
            is_able = false;
            white_cnt = 0;
            for (int i = 1; y + i < n; ++i) {
                const char color = arr[x][y + i];
                if (color == '.') {
                    is_able = false;
                    break;
                }
                if (color == 'W') {
                    white_cnt += 1;
                }
                if (color == 'B') {
                    is_able = true;
                    break;
                }
            }
            if (is_able) {
                cnt += white_cnt;
            }

            // 10시
            is_able = false;
            white_cnt = 0;
            for (int i = 1; x - i >= 0 && y - i >= 0; ++i) {
                const char color = arr[x - i][y - i];
                if (color == '.') {
                    is_able = false;
                    break;
                }
                if (color == 'W') {
                    white_cnt += 1;
                }
                if (color == 'B') {
                    is_able = true;
                    break;
                }
            }
            if (is_able) {
                cnt += white_cnt;
            }

            // 2시
            is_able = false;
            white_cnt = 0;
            for (int i = 1; x + i < n && y - i >= 0; ++i) {
                const char color = arr[x + i][y - i];
                if (color == '.') {
                    is_able = false;
                    break;
                }
                if (color == 'W') {
                    white_cnt += 1;
                }
                if (color == 'B') {
                    is_able = true;
                    break;
                }
            }
            if (is_able) {
                cnt += white_cnt;
            }

            // 5시
            is_able = false;
            white_cnt = 0;
            for (int i = 1; x + i < n && y + i < n; ++i) {
                const char color = arr[x + i][y + i];
                if (color == '.') {
                    is_able = false;
                    break;
                }
                if (color == 'W') {
                    white_cnt += 1;
                }
                if (color == 'B') {
                    is_able = true;
                    break;
                }
            }
            if (is_able) {
                cnt += white_cnt;
            }

            // 7시
            is_able = false;
            white_cnt = 0;
            for (int i = 1; x - i >= 0 && y + i < n; ++i) {
                const char color = arr[x - i][y + i];
                if (color == '.') {
                    is_able = false;
                    break;
                }
                if (color == 'W') {
                    white_cnt += 1;
                }
                if (color == 'B') {
                    is_able = true;
                    break;
                }
            }
            if (is_able) {
                cnt += white_cnt;
            }

            if (result < cnt) {
                result = cnt;
                result_x = x;
                result_y = y;
            }
        }
    }

    if (result == 0) {
        cout << "PASS" << "\n";
        return 0;
    }

    cout << result_x << " " << result_y << "\n";
    cout << result << "\n";

    return 0;
}