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
    vector<int> g(n + 1);
    for (int i = 2; i <= n; ++i) {
        vector<int> mex(n + 1);
        for (int j = 0; j <= i - 2; ++j) {
            int other = i - j - 2;
            mex[g[j] ^ g[other]] = 1;
        }
        for (int j = 0;; ++j) {
            if (mex[j] != 0) continue;
            g[i] = j;
            break;
        }
    }

    int result = 1;
    if (g[n] == 0) result = 2;
    cout << result << "\n";

    return 0;
}