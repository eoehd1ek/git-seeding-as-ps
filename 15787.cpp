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
    vector<int> arr(n + 1);
    for (int i = 0; i < m; ++i) {
        int a, b, c;
        cin >> a >> b;

        if (a == 1) {
            cin >> c;
            arr[b] |= (1 << (c - 1));
        } else if (a == 2) {
            cin >> c;
            arr[b] &= (-1 ^ (1 << (c - 1)));
        } else if (a == 3) {
            arr[b] <<= 1;
            arr[b] &= ((1 << 20) - 1);
        } else if (a == 4) {
            arr[b] >>= 1;
        }
    }

    int result = 0;
    set<int> memo;
    for (int i = 1; i <= n; ++i) {
        arr[i] &= ((1 << 20) - 1);
        if (memo.find(arr[i]) == memo.end()) result += 1;
        memo.insert(arr[i]);
    }
    cout << result << "\n";

    return 0;
}