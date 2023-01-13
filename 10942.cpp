#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int arr[2001];
bool dp[2001][2001];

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
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++) {
        dp[i][i] = true;
        if (arr[i] == arr[i + 1]) {
            dp[i][i + 1] = true;
        }
    }

    for (int i = 0; i < n; i++) {
        int l = i - 1;
        int r = i + 1;
        while (l >= 0 && r < n) {
            if (arr[l] != arr[r]) break;
            dp[l][r] = true;
            l--;
            r++;
        }

        l = i;
        r = i + 1;
        while (l >= 0 && r < n) {
            if (arr[l] != arr[r]) break;
            dp[l][r] = true;
            l--;
            r++;
        }
    }

    int m;
    cin >> m;
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        cout << dp[a - 1][b - 1] << "\n";
    }

    return 0;
}
