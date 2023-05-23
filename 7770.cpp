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
    ll result = 1;
    ll sum = 1;
    ll total = 1;
    for (ll i = 1; i < n; ++i) {
        sum += i * 4;
        total += sum;
        if (n < total) {
            result = i;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}