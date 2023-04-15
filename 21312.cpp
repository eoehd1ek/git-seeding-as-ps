#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_result(int a, int b) {
    if (a % 2 == b % 2) {
        return max(a, b);
    } else if (a % 2 == 1) {
        return a;
    } else if (b % 2 == 1) {
        return b;
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int n = 3;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int result = 0;
    result = get_result(result, arr[0]);
    result = get_result(result, arr[1]);
    result = get_result(result, arr[2]);
    result = get_result(result, arr[0] * arr[1]);
    result = get_result(result, arr[0] * arr[2]);
    result = get_result(result, arr[1] * arr[2]);
    result = get_result(result, arr[0] * arr[1] * arr[2]);
    cout << result << "\n";

    return 0;
}