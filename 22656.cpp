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
        int n, m, p;
        cin >> n >> m >> p;
        if (!n && !m && !p) break;

        vector<int> arr(n + 1);
        int sum = 0;
        for (int i = 1; i <= n; ++i) {
            cin >> arr[i];
            sum += arr[i];
        }
        int total = sum * 100;

        int result = 0;
        if (arr[m] != 0) {
            result = total * (100 - p) / 100 / arr[m];
        }
        cout << result << "\n";
    }

    return 0;
}