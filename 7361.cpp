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

    vector<vector<double>> arr(6, vector<double>(6));
    for (int i = 1; i <= 5; ++i) {
        for (int j = 1; j <= 5; ++j) {
            cin >> arr[i][j];
        }
    }

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;
        vector<int> order(n + 2);
        order[0] = 1;
        for (int i = 1; i <= n; ++i) {
            cin >> order[i];
        }
        order[n + 1] = 1;

        double result;
        cin >> result;
        for (int i = 1; i <= n + 1; ++i) {
            result *= arr[order[i - 1]][order[i]];
            result = round(result * 100) / 100;
        }
        cout.precision(2);
        cout << fixed;
        cout << result << "\n";
    }

    return 0;
}