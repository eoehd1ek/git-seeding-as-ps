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

    ll x1, v1;
    cin >> x1 >> v1;
    ll x2, v2;
    cin >> x2 >> v2;
    ll t;
    cin >> t;

    ll after_x1 = x1 + v1 * t;
    ll after_x2 = x2 + v2 * t;
    if (x1 < x2 != after_x1 < after_x2) {
        swap(after_x1, after_x2);
        swap(v1, v2);
    }
    cout << after_x1 << " " << v1 << "\n";
    cout << after_x2 << " " << v2 << "\n";

    return 0;
}