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
        if (n == 0 || m == 0) break;

        vector<string> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());

        string result = "yes";
        for (int _ = 0; _ < m; ++_) {
            int c, r;
            cin >> c >> r;
            int cnt = 0;
            for (int i = 0; i < c; ++i) {
                string s;
                cin >> s;
                if (binary_search(arr.begin(), arr.end(), s)) {
                    cnt += 1;
                }
            }
            if (cnt < r) {
                result = "no";
            }
        }
        cout << result << "\n";
    }

    return 0;
}