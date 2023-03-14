#define _CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;

const int LIMIT = 100'000;
int sum[4][LIMIT + 1];

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        int x;
        cin >> x;
        for (int j = 1; j <= 3; ++j) {
            sum[j][i] = sum[j][i - 1];
        }
        sum[x][i] += 1;
    }

    for (int i = 0; i < q; ++i) {
        int s, e;
        cin >> s >> e;
        for (int j = 1; j <= 3; ++j) {
            int result = sum[j][e] - sum[j][s - 1];
            cout << result << " ";
        }
        cout << "\n";
    }

    return 0;
}