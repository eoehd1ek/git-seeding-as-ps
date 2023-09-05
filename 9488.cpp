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

    vector<ll> result(1'000'001);
    ll sum = 0;
    for (ll i = 1; i <= 1'000'000; ++i) {
        sum += i;
        result[i] = result[i - 1] + sum;
    }

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;
        cout << result[n] << "\n";
    }

    return 0;
}