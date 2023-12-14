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
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int sum = accumulate(arr.begin(), arr.end(), 0);
    int result = -1;
    for (int i = 0; i < n; ++i) {
        if (sum - arr[i] != arr[i]) continue;
        result = i;
        break;
    }

    for (int i = 0; i < n; ++i) {
        if (i == result) continue;
        cout << arr[i] << " ";
    }
    cout << arr[result] << "\n";

    return 0;
}