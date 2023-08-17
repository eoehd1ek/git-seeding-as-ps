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
        int n, a, b, c;
        cin >> n >> a >> b >> c;
        if (n == 0 && a == 0 && b == 0 && c == 0) break;

        int result = 3 * n;
        result += n - a;
        result += (n + b - a) % n;
        result += (n + b - c) % n;
        result += a - 1;
        cout << result << "\n";
    }

    return 0;
}