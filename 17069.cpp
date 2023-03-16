#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 33;
int n;
ll arr[LIMIT][LIMIT];
ll dp[LIMIT][LIMIT][3];

bool able(int i, int j) {
    if (i >= n || j >= n) return false;
    if (arr[i][j] == 1) return false;
    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);


    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    // 0 가로
    // 1 대각선
    // 2 세로
    dp[0][1][0] = 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int next_i = i + 1;
            int next_j = j + 1;

            if (able(i, next_j)) {
                // 가로로 이동하기
                dp[i][next_j][0] += dp[i][j][0];
                dp[i][next_j][0] += dp[i][j][1];
            }
            if (able(i, next_j) && able(next_i, next_j) && able(next_i, j)) {
                // 대각선으로 이동하기
                dp[next_i][next_j][1] += dp[i][j][0];
                dp[next_i][next_j][1] += dp[i][j][1];
                dp[next_i][next_j][1] += dp[i][j][2];
            }
            if (able(next_i, j)) {
                // 세로로 이동하기
                dp[next_i][j][2] += dp[i][j][1];
                dp[next_i][j][2] += dp[i][j][2];
            }
        }
    }

    ll result = 0;
    for (int i = 0; i < 3; i++) {
        result += dp[n - 1][n - 1][i];
    }
    cout << result << "\n";

    /*
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "{" << dp[i][j][0] << dp[i][j][1] << dp[i][j][2] << "} ";
        }
        cout << " \n";
    }
    */
    return 0;
}
