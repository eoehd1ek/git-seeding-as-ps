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

    const int LIMIT = 2000;
    vector<int> g(LIMIT + 1);
    g[1] = 1;
    g[2] = 1;
    g[3] = 1;
    // i == 총 칸의 수
    for (int i = 4; i <= LIMIT; ++i) {
        vector<int> mex(LIMIT + 1);
        // j == x 표시 위치
        for (int j = 1; j <= i; ++j) {
            int l_left = max(0, j - 3);
            int r_left = i - j - 2;
            mex[g[l_left] ^ g[r_left]] = 1;
        }

        for (int j = 0;; ++j) {
            if (mex[j] != 0) continue;
            g[i] = j;
            break;
        }
    }

    int n;
    cin >> n;

    int result = 1;
    if (g[n] == 0) result = 2;
    cout << result << "\n";

    // for (int i = 0; i <= 30; ++i) {
    //     cout << i << ": " << g[i] << "\n";
    // }

    return 0;
}