#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

ll bin_sqrt(ll n) {
    ll l = 0;
    ll r = n;
    ll result = 0;
    while (l <= r) {
        ll mid = l + (r - l) / 2;
        if (mid != 0 && mid > n / mid) {
            r = mid - 1;
        } else {
            result = max(result, mid);
            l = mid + 1;
        }
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll a, b;
    cin >> a >> b;

    ll l = bin_sqrt(a);
    ll r = bin_sqrt(b);

    ll total_count = b - a;
    ll able_count = r - l;
    if (able_count <= 0) {
        cout << "0\n";
        return 0;
    }

    ll g = gcd(total_count, able_count);
    ll first = able_count / g;
    ll second = total_count / g;
    cout << first << "/" << second << "\n";

    return 0;
}