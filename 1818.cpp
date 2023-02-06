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
    vector<int> arr2(n);
    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
        arr1[i]--;
        arr2[arr1[i]] = i;
    }

    int result1 = 0;
    vector<int> dp1{-INF};
    for (int i = 0; i < n; i++) {
        if (arr1[i] > dp1.back()) {
            dp1.push_back(arr1[i]);
        } else {
            auto it = lower_bound(dp1.begin(), dp1.end(), arr1[i]);
            *it = arr1[i];
            result1++;
        }
    }

    int result2 = 0;
    vector<int> dp2{-INF};
    for (int i = 0; i < n; i++) {
        if (arr2[i] > dp2.back()) {
            dp2.push_back(arr2[i]);
        } else {
            auto it = lower_bound(dp2.begin(), dp2.end(), arr2[i]);
            *it = arr2[i];
            result2++;
        }
    }

    int result = min(result1, result2);
    cout << result << "\n";

    return 0;
}