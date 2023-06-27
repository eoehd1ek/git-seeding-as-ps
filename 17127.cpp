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
    ll result = 0;

    vector<ll> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    ll a = 1;
    for (int i = 0; i < n; ++i) {
        a *= arr[i];
        ll b = 1;
        for (int j = i + 1; j < n; ++j) {
            b *= arr[j];
            ll c = 1;
            for (int k = j + 1; k < n; ++k) {
                c *= arr[k];
                ll d = 1;
                for (int l = k + 1; l < n; ++l) {
                    d *= arr[l];
                    if (l == n - 1) {
                        result = max(result, a + b + c + d);
                    }
                }
            }
        }
    }
    cout << result << "\n";

    return 0;
}