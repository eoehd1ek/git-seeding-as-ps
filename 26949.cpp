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

    ll a, b, c, d, n;
    cin >> a >> b >> c >> d >> n;

    int result_cost = INF;
    int first = 0;
    int second = 0;
    for (int i = 0; i * b <= n; ++i) {
        int j = (n - (i * b) + (d - 1)) / d;
        int cost = i * a + j * c;
        if (cost < result_cost) {
            result_cost = cost;
            first = i;
            second = j;
        }
    }
    cout << first << " " << second << " " << result_cost << "\n";

    return 0;
}