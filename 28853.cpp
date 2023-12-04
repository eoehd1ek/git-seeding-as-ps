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

    ll a, b, c, d;
    cin >> a >> b >> c >> d;

    a %= 2;
    c %= 2;
    ll min_bd = min(b, d);
    b -= min_bd;
    d -= min_bd;

    ll result = 0;
    ll min_ab = min(a, b);
    a -= min_ab;
    b -= min_ab;
    result += min_ab;
    ll min_cd = min(c, d);
    c -= min_cd;
    d -= min_cd;
    result += min_cd;

    ll min_ad = min(a, d);
    a -= min_ad;
    d -= min_ad;
    result += min_ad;
    ll min_bc = min(b, c);
    b -= min_bc;
    c -= min_bc;
    result += min_bc;
    result += a + b + c + d;
    cout << result << "\n";

    return 0;
}