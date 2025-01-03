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

    int n;
    cin >> n;
    vector<ll> arr(n);
    for (int i = 0; i < n; ++i) {
        int m;
        cin >> m;
        ll sum = 0;
        for (int j = 0; j < m; ++j) {
            ll x;
            cin >> x;
            sum += x;
        }
        arr[i] = sum;
    }

    sort(arr.begin(), arr.end());
    ll result = 0;
    ll sum = 0;
    for (ll i : arr) {
        sum += i;
        result += sum;
    }
    cout << result << "\n";

    return 0;
}