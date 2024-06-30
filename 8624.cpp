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

    ll n, k, i, j;
    cin >> n >> k >> i >> j;
    i -= k;
    j -= k;
    ll result = 0;
    if (i > 0 && j > 0) {
        result = (j * (j + 1) / 2) - (i * (i - 1) / 2);
    } else if (i <= 0 && j <= 0) {
        i += n;
        j += n;
        result = (j * (j + 1) / 2) - (i * (i - 1) / 2);
    } else if (i <= 0) {
        i += n;
        result = (n * (n + 1) / 2) - (i * (i - 1) / 2) +
                 (j * (j + 1) / 2);
    }
    cout << result << "\n";

    return 0;
}