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

    ll n, a;
    cin >> n >> a;

    ll current;
    cin >> current;

    bool able = true;
    for (int i = 0; i < n; ++i) {
        ll x;
        cin >> x;

        ll diff = x - current;
        if (diff > a) {
            able = false;
            break;
        }

        current = x;
    }

    if (able) {
        cout << "POSSIBLE\n";
    } else {
        cout << "BUG REPORT\n";
    }

    return 0;
}
