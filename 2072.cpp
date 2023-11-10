#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int n = 19;
vector<vector<int>> arr(n + 1, vector<int>(n + 1));

bool able(int i, int j) {
    if (i <= 0 || i > n || j <= 0 || j > n) return false;
    return true;
}

bool check() {
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            if (arr[i][j] == 0) continue;

            int color = arr[i][j];
            // 가로
            int cnt = 0;
            for (int k = j; able(i, k) && arr[i][k] == color; ++k) {
                ++cnt;
            }
            if ((!able(i, j - 1) || arr[i][j - 1] != color) && cnt == 5) return true;

            // 세로
            cnt = 0;
            for (int k = i; able(k, j) && arr[k][j] == color; ++k) {
                ++cnt;
            }
            if ((!able(i - 1, j) || arr[i - 1][j] != color) && cnt == 5) return true;

            // '\'
            cnt = 0;
            for (int k = 0; able(i + k, j + k) && arr[i + k][j + k] == color; ++k) {
                ++cnt;
            }
            if ((!able(i - 1, j - 1) || arr[i - 1][j - 1] != color) && cnt == 5) return true;

            // /
            cnt = 0;
            for (int k = 0; able(i + k, j - k) && arr[i + k][j - k] == color; ++k) {
                ++cnt;
            }
            if ((!able(i - 1, j + 1) || arr[i - 1][j + 1] != color) && cnt == 5) return true;
        }
    }
    return false;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int turn;
    cin >> turn;
    int result = -1;
    for (int i = 1; i <= turn; ++i) {
        int a, b;
        cin >> a >> b;
        arr[a][b] = i % 2 + 1;

        if (check()) {
            result = i;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}
