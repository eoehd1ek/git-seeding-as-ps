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
    int start = 0;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
        if (arr[i] == -1) {
            start = i;
        }
    }

    int left_min = INT_MAX;
    for (int i = start - 1; i >= 0; --i) {
        left_min = min(left_min, arr[i]);
    }
    int right_min = INT_MAX;
    for (int i = start + 1; i < n; ++i) {
        right_min = min(right_min, arr[i]);
    }
    int result = left_min + right_min;
    cout << result << "\n";

    return 0;
}