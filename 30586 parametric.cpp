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

    ll n, k;
    cin >> n >> k;

    ll result = 1;
    ll l = 1;
    ll r = n;
    while (l <= r) {
        ll peoples = l + (r - l) / 2;
        ll empty_sheet = (n - peoples) * 2;
        ll cnt = empty_sheet / peoples;
        if (cnt >= k) {
            result = max(result, peoples);
            l = peoples + 1;
        } else {
            r = peoples - 1;
        }
    }

    cout << result << "\n";

    return 0;
}