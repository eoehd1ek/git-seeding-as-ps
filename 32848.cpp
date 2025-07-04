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

    int result = 0;

    int low = min(n, m);
    result += low * 10;
    n -= low;
    m -= low;

    int q = n / 3;
    result += q * 10;
    n -= q * 3;
    if (n >= 2) {
        n -= 2;
        result += 3;
    }
    if (n >= 1) {
        n -= 1;
        result += 1;
    }

    cout << result << "\n";

    return 0;
}
