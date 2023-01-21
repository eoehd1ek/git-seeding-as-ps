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
    vector<int> arr1(n);
    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
    }

    vector<int> arr2(n);
    vector<int> index_table(100'000 + 1);
    for (int i = 0; i < n; i++) {
        cin >> arr2[i];
        index_table[arr2[i]] = i;
    }

    for (int i = 0; i < n; i++) {
        int index = index_table[arr1[i]];
        arr2[index] = i + 1;
    }

    vector<int> dp{-INF};
    for (int i = 0; i < n; i++) {
        if (arr2[i] > dp.back()) {
            dp.push_back(arr2[i]);
        } else {
            auto it = lower_bound(dp.begin(), dp.end(), arr2[i]);
            *it = arr2[i];
        }
    }

    int result = dp.size() - 1;
    cout << result << "\n";

    return 0;
}