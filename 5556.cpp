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

    ll n;
    cin >> n;

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        ll a, b;
        cin >> a >> b;
        ll l = a;
        ll r = n - a + 1;

        ll u = b;
        ll d = n - b + 1;

        ll minimum = min({l, r, u, d});
        ll result = (minimum - 1) % 3 + 1;
        cout << result << "\n";
    }

    return 0;
}