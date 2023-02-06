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
    for (int current_tc = 1; current_tc <= tc; current_tc++) {
        int n, k;
        cin >> n >> k;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        vector<int> dp{-INF};
        for (int i = 0; i < n; i++) {
            if (arr[i] > dp.back()) {
                dp.push_back(arr[i]);
            } else {
                auto it = lower_bound(dp.begin(), dp.end(), arr[i]);
                *it = arr[i];
            }
        }

        cout << "Case #" << current_tc << "\n";
        int result = dp.size() - 1;
        if (result >= k) {
            cout << 1;
        } else {
            cout << 0;
        }
        cout << "\n";
    }

    return 0;
}