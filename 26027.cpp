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

    ll power = n * n;
    vector<ll> arr;
    for (ll i = 1; i * i <= power; ++i) {
        arr.push_back(i * i);
    }

    ll result1 = INT_MAX;
    ll result2 = INT_MAX;
    for (ll i = 0; i < arr.size(); ++i) {
        ll target = power + 1 - arr[i];

        auto it = lower_bound(arr.begin(), arr.end(), target);
        if (*it == target) {
            result1 = i + 1;
            result2 = it - arr.begin() + 1;
            break;
        } else if (result1 + result2 > arr[i] + *it) {
            result1 = i + 1;
            result2 = it - arr.begin() + 1;
        }
    }
    cout << result1 << " " << result2 << "\n";

    return 0;
}
