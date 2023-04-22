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

    while (true) {
        int n, m;
        cin >> n >> m;
        if (n == 0 && m == 0) break;

        vector<int> arr(n + 1);
        for (int i = 0; i < m; ++i) {
            int x;
            cin >> x;
            arr[x] += 1;
        }
        int result = 0;
        for (int i = 1; i <= n; ++i) {
            if (arr[i] >= 2) result += 1;
        }
        cout << result << "\n";
    }

    return 0;
}