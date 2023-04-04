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
    vector<int> arr(n);
    vector<int> result(n);
    int cnt = 0;
    while (true) {
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        if (arr[2] >= arr[0] + arr[1]) break;

        if (arr[0] * arr[0] + arr[1] * arr[1] == arr[2] * arr[2]) {
            result[0] += 1;
        } else if (arr[0] * arr[0] + arr[1] * arr[1] < arr[2] * arr[2]) {
            result[2] += 1;
        } else {
            result[1] += 1;
        }
        cnt += 1;
    }
    cout << cnt << " ";
    for (int i = 0; i < n; ++i) {
        cout << result[i] << " ";
    }
    cout << "\n";

    return 0;
}