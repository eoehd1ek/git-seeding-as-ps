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

    ll a, first, b, second;
    cin >> a >> first >> b >> second;
    ll max_value = 0;
    pair<ll, ll> result;
    for (ll i = 0; i * first <= n; ++i) {
        ll j = (n - i * first) / second;
        ll value = i * a + j * b;

        if (value > max_value) {
            max_value = value;
            result = {i, j};
        }
    }
    cout << result.first << " " << result.second << "\n";

    return 0;
}