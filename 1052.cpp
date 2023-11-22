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

    ll n, k;
    cin >> n >> k;

    ll bit = 0;
    for (int i = 0; i < 64; ++i) {
        if (n & (1LL << i)) {
            bit += 1;
        }
    }

    ll result = 0;
    int index = 0;
    while (bit > k) {
        if (n & (1LL << index)) {
            n += (1LL << index);
            result += (1LL << index);

            bit = 0;
            for (int i = 0; i < 64; ++i) {
                if (n & (1LL << i)) {
                    bit += 1;
                }
            }
        }
        index += 1;
    }
    cout << result << "\n";

    return 0;
}
