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

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        int result_index = 0;
        int result_diff = INF;
        for (int i = 1; i <= n; ++i) {
            int x;
            cin >> x;
            int diff = abs(2023 - x);
            if (diff < result_diff) {
                result_index = i;
                result_diff = diff;
            }
        }
        cout << result_index << "\n";
    }

    return 0;
}