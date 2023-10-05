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

    int n, m, k;
    cin >> n >> m >> k;
    ll result = 0;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        int current = 0;
        for (int j = 0; j < m; ++j) {
            if (s[j] == '0') {
                current += 1;
            } else {
                if (current >= k) {
                    result += current - k + 1;
                }
                current = 0;
            }
        }
        if (current >= k) {
            result += current - k + 1;
        }
    }
    cout << result << "\n";

    return 0;
}