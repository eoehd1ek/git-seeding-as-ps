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
    vector<ll> arr(n - 1);
    ll sum = 0;
    for (int i = 0; i < n - 1; ++i) {
        cin >> arr[i];
        sum += arr[i];
    }
    ll total;
    cin >> total;
    ll minus = -(total - sum);
    ll last = minus / (n - 2);
    for (int i = 0; i < n - 1; ++i) {
        cout << arr[i] - last << "\n";
    }
    cout << last << "\n";

    return 0;
}