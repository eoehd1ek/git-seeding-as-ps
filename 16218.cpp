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
    ll first = 0;
    ll second = 0;
    bool is_draw = true;
    for (int i = 0; i < n; ++i) {
        ll a, b;
        cin >> a >> b;

        first += a;
        second += b;

        if (first + (a / 2) >= k && second < k) {
            cout << 1 << "\n";
            is_draw = false;
            break;
        } else if (first >= k && second >= k) {
            cout << 1 << "\n";
            is_draw = false;
            break;
        } else if (first + (a / 2) >= k && second >= k) {
            cout << -1 << "\n";
            is_draw = false;
            break;
        } else if (first < k && second >= k) {
            cout << -1 << "\n";
            is_draw = false;
            break;
        }

        if ((first + (a / 2)) - second >= 50) {
            cout << 1 << "\n";
            is_draw = false;
            break;
        }
    }

    if (is_draw) {
        cout << 0 << "\n";
    }

    return 0;
}