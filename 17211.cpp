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

    int n, m;
    cin >> n >> m;

    vector<double> result(2);
    result[m] = 1000;
    vector<vector<double>> e(2, vector<double>(2));
    cin >> e[0][0] >> e[0][1] >> e[1][0] >> e[1][1];
    for (int i = 0; i < n; ++i) {
        vector<double> next(2);
        next[0] += result[0] * e[0][0];
        next[1] += result[0] * e[0][1];
        next[0] += result[1] * e[1][0];
        next[1] += result[1] * e[1][1];

        result = next;
    }

    cout << round(result[0]) << "\n"
         << round(result[1]) << "\n";

    return 0;
}