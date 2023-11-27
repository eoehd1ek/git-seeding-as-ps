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

    int m;
    cin >> m;
    while (m-- > 0) {
        int cmd;
        cin >> cmd;
        if (cmd == 1) {
            int l, r, k;
            cin >> l >> r >> k;
            int result = 0;
            for (int i = l; i <= r; ++i) {
                result += arr[i] == k;
            }
            cout << result << "\n";
        } else if (cmd == 2) {
            int l, r;
            cin >> l >> r;
            for (int i = l; i <= r; ++i) {
                arr[i] = 0;
            }
        }
    }

    return 0;
}
