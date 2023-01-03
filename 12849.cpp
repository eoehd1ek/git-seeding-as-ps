#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const ll MOD = 1'000'000'007;
ll dp[8][100'001];

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);


    vector<vector<int>> next_node{{1, 2},       {0, 2, 3},    {0, 1, 3, 4},
                                  {1, 2, 4, 5}, {2, 3, 5, 7}, {3, 4, 6},
                                  {5, 7},       {4, 6}};

    int d;
    cin >> d;

    dp[0][0] = 1;
    for (int i = 1; i <= d; i++) {
        for (int current_node = 0; current_node < 8; current_node++) {
            for (int next : next_node[current_node]) {
                dp[next][i] = (dp[next][i] + dp[current_node][i-1]) % MOD;
            }
        }
    }

    ll result = dp[0][d];
    cout << result << "\n";

    return 0;
}
