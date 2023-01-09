#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int arr[102][102];
int dp[102][102];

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

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> arr[i][j];
        }
    }

    int result = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            for (int a = 0; a <= i; a++) {
                for (int b = 0; b <= j; b++) {
                    if (a == i && b == j) continue;
                    if (arr[i][j] > arr[a][b]) {
                        dp[i][j] = max(dp[i][j], dp[a][b] + 1);
                        result = max(result, dp[i][j]);
                    }
                }
            }
        }
    }
    cout << result << "\n";

    return 0;
}