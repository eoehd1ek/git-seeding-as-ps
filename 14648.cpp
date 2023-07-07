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

    int n, q;
    cin >> n >> q;
    vector<ll> arr(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    while (q-- > 0) {
        int op;
        cin >> op;
        if (op == 2) {
            int a, b, c, d;
            cin >> a >> b >> c >> d;
            ll result = 0;
            for (int i = a; i <= b; ++i) {
                result += arr[i];
            }
            for (int i = c; i <= d; ++i) {
                result -= arr[i];
            }
            cout << result << "\n";
        } else if (op == 1) {
            int a, b;
            cin >> a >> b;
            ll result = 0;
            for (int i = a; i <= b; ++i) {
                result += arr[i];
            }
            swap(arr[a], arr[b]);
            cout << result << "\n";
        }
    }

    return 0;
}