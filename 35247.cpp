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

    ll cnt = 1;
    ull sum = 2;
    while (true) {
        if (sum - 1 >= n) break;
        sum <<= 1;
        cnt += 1;
    }

    vector<ll> arr = {1, 2, 4, 8, 16, 32, 64, 128};
    ll result = *lower_bound(arr.begin(), arr.end(), cnt);

    cout << result << " ";
    if (result == 1) {
        cout << "bit" << "\n";
    } else {
        cout << "bits" << "\n";
    }

    return 0;
}
