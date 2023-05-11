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

    int n, x;
    cin >> n >> x;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    int result = 0;
    int current = 1;
    for (int i = 1; i < n; ++i) {
        if (arr[i] - arr[i - 1] <= x) {
            current += 1;
        } else {
            result = max(result, current);
            current = 1;
        }
    }
    result = max(result, current);
    cout << result << "\n";

    return 0;
}
