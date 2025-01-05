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

    int n, x, y;
    cin >> n >> x >> y;
    int result_cnt = 0;
    int result_throw = 0;
    for (int i = 0; i < n; ++i) {
        int size;
        cin >> size;

        int max_cnt = size / x;
        int candidate_throw_aount = max(0, (size % x) - ((y - x) * max_cnt));

        result_cnt += max_cnt;
        result_throw += candidate_throw_aount;
    }

    cout << result_cnt << "\n"
         << result_throw << "\n";

    return 0;
}