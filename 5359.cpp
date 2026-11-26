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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n, m, c;
        cin >> n >> m >> c;

        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        int result = 0;
        for (int i = 0; i + m <= n; ++i) {
            int low = arr[i];
            int high = arr[i];

            for (int j = i; j < i + m; ++j) {
                low = min(low, arr[j]);
                high = max(high, arr[j]);
            }

            const int diff = high - low;
            if (diff <= c) {
                result += 1;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
