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
    ll a, b, c, d;
    cin >> a >> b >> c >> d;

    ll first = max(0ll, ((n - a) * b)) + max(0ll, ((n - a - c) * d));
    ll second = max(0ll, ((n - a - c) * b)) + max(0ll, ((n - c) * d));
    ll result = max({first, second});
    cout << result << "\n";

    return 0;
}