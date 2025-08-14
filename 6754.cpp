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

    int w;
    cin >> w;
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int result = 0;
    int sum = 0;
    int l = 0;
    int r = 0;
    for (; r < 4; ++r) {
        sum += arr[r];
        if (sum > w) break;
        result += 1;
    }

    if (result != 4) {
        cout << result << "\n";
        return 0;
    }

    for (; r < n; ++r) {
        sum -= arr[l];
        l += 1;
        sum += arr[r];
        if (sum > w) break;
        result += 1;
    }

    cout << result << "\n";

    return 0;
}