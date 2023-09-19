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

    int n, l;
    cin >> n >> l;

    int result = 0;
    int current = 0;
    for (int i = 0; i < n; ++i) {
        int d, r, g;
        cin >> d >> r >> g;
        result += d - current;
        current = d;

        if (result % (r + g) < r) {
            result += r - result % (r + g);
        }
        result += 1;
        current += 1;
    }
    result += l - current;

    cout << result << "\n";

    return 0;
}
