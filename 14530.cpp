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
    const int ori_n = n;
    ll move = 1;
    int result = 0;
    for (int i = 0;; ++i) {
        int next = 0;
        if (i % 2 == 0) {
            next = ori_n + move;
            if (ori_n < m && next >= m) {
                result += abs(m - n);
                break;
            }
        } else {
            next = ori_n - move;
            if (ori_n > m && next <= m) {
                result += abs(n - m);
                break;
            }
        }
        result += abs(next - n);
        move *= 2;
        n = next;
    }
    cout << result << "\n";

    return 0;
}