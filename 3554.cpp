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
    vector<int> arr(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i];
    }

    const int MOD = 2010;
    int m;
    cin >> m;
    for (int i = 0; i < m; ++i) {
        int a, b, c;
        cin >> a >> b >> c;

        if (a == 1) {
            for (int j = b; j <= c; ++j) {
                arr[j] = (arr[j] * arr[j]) % MOD;
            }
        } else {
            ll sum = 0;
            for (int j = b; j <= c; ++j) {
                sum += arr[j];
            }
            cout << sum << "\n";
        }
    }

    return 0;
}