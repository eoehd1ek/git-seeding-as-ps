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
    vector<ll> arr(3);
    for (int i = 0; i < n; ++i) {
        ll x;
        cin >> x;
        arr[i % 3] += x;
    }

    vector<ll> result(3);
    for (int i = 0; i < n; ++i) {
        ll x;
        cin >> x;
        for (int j = 0; j < 3; ++j) {
            result[(i + j) % 3] += arr[j] * x;
        }
    }

    for (int i = 1; i < 3 + 1; ++i) {
        cout << result[i % 3] << " ";
    }

    return 0;
}
