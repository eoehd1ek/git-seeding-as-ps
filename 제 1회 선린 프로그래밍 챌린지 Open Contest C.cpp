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
    int x, y, r;
    cin >> x >> y >> r;

    int result_first = 0;
    int result_second = 0;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;

        if (x - r < a && a < x + r) {
            result_first += 1;
        } else if (x - r == a || x + r == a) {
            result_second += 1;
        }
    }
    cout << result_first << " " << result_second << "\n";

    return 0;
}
