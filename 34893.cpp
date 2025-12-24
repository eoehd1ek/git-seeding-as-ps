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

    ll u, o, s;
    cin >> u >> o >> s;
    ll low = min({u, o, s});

    ll result = low;
    u -= low;
    o -= low;
    s -= low;
    if (s == 0) {
        ll add = min(u / 3, o);
        result += add;
    }
    cout << result << "\n";

    return 0;
}
