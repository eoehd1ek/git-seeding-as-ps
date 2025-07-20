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

    int high;
    cin >> high;

    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());

    int l = 0;
    int r = n - 1;
    int result = 0;
    while (l <= r) {
        if (l == r) {
            result += 1;
            l += 1;
            r -= 1;
            continue;
        }

        if (arr[r] + arr[l] <= high) {
            result += 1;
            l += 1;
            r -= 1;
            continue;
        }

        result += 1;
        r -= 1;
    }
    cout << result << "\n";

    return 0;
}
