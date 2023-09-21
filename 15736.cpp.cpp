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
    ll sum = 0;
    for (ll i = 3; sum <= 2'100'000'000ll; i += 2) {
        sum += i;
        arr.push_back(sum);
    }
    arr.push_back(2'200'000'000ll);

    ll n;
    cin >> n;
    int result = lower_bound(arr.begin(), arr.end(), n) - arr.begin() + 1;
    cout << result << "\n";

    return 0;
}
