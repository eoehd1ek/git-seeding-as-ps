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

    ll n, l;
    cin >> n >> l;
    bool is_not_print = true;
    // i = 최소 요구 개수 & 증가 개수
    for (int i = l; i <= 100; ++i) {
        ll sum = i * (i - 1) / 2;
        if (sum > n) break;
        if ((n - sum) % i != 0) continue;

        is_not_print = false;
        ll add = (n - sum) / i;
        for (int j = 0; j < i; ++j) {
            cout << j + add << " ";
        }
        break;
    }
    if (is_not_print) {
        cout << -1 << "\n";
    }

    return 0;
}
