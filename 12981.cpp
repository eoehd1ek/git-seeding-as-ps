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

    const int n = 3;
    vector<int> arr(3);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int result = 0;
    // 각각 3개
    for (int i = 0; i < n; ++i) {
        result += arr[i] / 3;
        arr[i] %= 3;
    }

    // 1개씩 3개
    int total_min = min({arr[0], arr[1], arr[2]});
    result += total_min;
    for (int i = 0; i < n; ++i) {
        arr[i] -= total_min;
    }

    // 2 0 0
    int left_total = accumulate(arr.begin(), arr.end(), 0);
    int left_max = max({arr[0], arr[1], arr[2]});
    if (left_total == 2 && left_max == 2) {
        result += 1;
        arr[0] = arr[1] = arr[2] = 0;
    }

    // 1 1 0
    if (left_total == 2 && left_max == 1) {
        result += 1;
        arr[0] = arr[1] = arr[2] = 0;
    }

    for (int i = 0; i < n; ++i) {
        if (arr[i] > 0) {
            result += 1;
            arr[i] = 0;
        }
    }

    cout << result << "\n";

    return 0;
}
