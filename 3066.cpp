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
        int n;
        cin >> n;
        vector<int> arr(n);
        vector<int> reverse_arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
            arr[i]--;
            reverse_arr[arr[i]] = i;
        }

        int result1 = 0;
        vector<int> dp{-INF};
        for (int i = 0; i < n; i++) {
            if (arr[i] > dp.back()) {
                dp.push_back(arr[i]);
            } else {
                auto it = lower_bound(dp.begin(), dp.end(), arr[i]);
                *it = arr[i];
            }
        }

        int result2 = 0;
        vector<int> reverse_dp{-INF};
        for (int i = 0; i < n; i++) {
            if (reverse_arr[i] > reverse_dp.back()) {
                reverse_dp.push_back(reverse_arr[i]);
            } else {
                auto it = lower_bound(reverse_dp.begin(), reverse_dp.end(),
                                      reverse_arr[i]);
                *it = reverse_arr[i];
            }
        }

        int result = max(dp.size(), reverse_dp.size()) - 1;
        cout << result << "\n";
    }

    return 0;
}