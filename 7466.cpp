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

    int n, m;
    cin >> n >> m;
    ll first = 0;
    for (int i = 0; i < n - 1; ++i) {
        ll x;
        cin >> x;
        first += x;
    }
    first *= first;

    ll second = 0;
    for (int i = 0; i < m - 1; ++i) {
        ll x;
        cin >> x;
        second += x;
    }
    second *= second;

    ll sum = first + second;
    ll result = 0;
    for (result = 0; result * result < sum; ++result) {
    }
    cout << result << "\n";

    return 0;
}