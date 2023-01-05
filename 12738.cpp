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

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> dp{-1'000'000'001};
    for (int i : arr) {
        if (dp.back() < i) {
            dp.push_back(i);

        } else {
            auto it = lower_bound(dp.begin(), dp.end(), i);
            *it = i;
        }
    }

    int result = dp.size() - 1;
    cout << result << "\n";

    return 0;
}