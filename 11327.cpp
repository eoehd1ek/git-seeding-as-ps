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

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        vector<ll> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        ll x, y;
        cin >> x >> y;

        ll calced_y = 0;
        for (int i = 0; i < n; ++i) {
            calced_y += arr[i] * pow(x, i);
        }

        if (calced_y == y) {
            cout << "On" << "\n";
            continue;
        }

        if (calced_y < y) {
            cout << "Outside" << "\n";
            continue;
        }
        cout << "Inside" << "\n";
    }

    return 0;
}
