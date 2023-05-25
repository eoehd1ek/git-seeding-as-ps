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

    int n, m;
    cin >> n >> m;
    vector<ll> arr(n + 1);
    for (int i = 0; i < m; ++i) {
        ll type, p, x;
        cin >> type >> p >> x;

        if (type == 1) {
            arr[p] += x;
        } else {
            ll result = 0;
            for (int i = p; i <= x; ++i) {
                result += arr[i];
            }
            cout << result << "\n";
        }
    }

    return 0;
}