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

    int d, m, y, n;
    cin >> d >> m >> y >> n;

    int fd, fm, fy;
    cin >> fd >> fm >> fy;

    int start = y * 360 + m * 30 + d;
    int end = fy * 360 + fm * 30 + fd;
    int diff = end - start;

    int mod = diff % 7;
    int result = ((n - 1) + mod) % 7;
    cout << result + 1 << "\n";

    return 0;
}