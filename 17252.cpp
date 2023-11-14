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

    vector<ll> arr;
    ll value = 1;
    while (value <= INT_MAX) {
        arr.push_back(value);
        value *= 3;
    }
    reverse(arr.begin(), arr.end());

    ll n;
    cin >> n;
    if (n == 0) n = -1;
    for (ll i : arr) {
        if (n < i) continue;
        n -= i;
    }
    string result = "NO";
    if (n == 0) result = "YES";
    cout << result << "\n";

    return 0;
}
