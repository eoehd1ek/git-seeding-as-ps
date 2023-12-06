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
    vector<ll> arr(n + 1);
    for (int i = 2; i <= n; ++i) {
        cin >> arr[i];
    }

    if (n <= 3) {
        cout << 0 << "\n";
    } else {
        ll result = LLONG_MAX;
        vector<int> index;
        for (int i = 3; i < n; ++i) {
            ll current = arr[i] - arr[1] + arr[n] - arr[i - 1];
            if (current < result) {
                result = current;
                index = {i, 1, n, i - 1};
            }
        }
        cout << result << "\n";
        for (int i : index) {
            cout << i << " ";
        }
        cout << "\n";
    }

    return 0;
}