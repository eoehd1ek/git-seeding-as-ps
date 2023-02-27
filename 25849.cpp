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

    const int n = 6;

    ll max_money = 0;
    int result = 0;
    vector<ll> arr{1, 5, 10, 20, 50, 100};
    for (int i = 0; i < n; ++i) {
        ll x;
        cin >> x;

        if (max_money <= arr[i] * x) {
            max_money = arr[i] * x;
            result = arr[i];
        }
    }
    cout << result << "\n";

    return 0;
}