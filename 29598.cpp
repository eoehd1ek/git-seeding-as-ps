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
    vector<ll> arr;
    while (n > 0) {
        arr.push_back(n % 256);
        n /= 256;
    }

    reverse(arr.begin(), arr.end());
    ll result = 0;
    for (ll i = 0; i < (ll)arr.size(); ++i) {
        result += arr[i] * pow(256, i);
    }
    cout << result << "\n";

    return 0;
}