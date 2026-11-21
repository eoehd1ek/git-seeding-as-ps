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
    vector<ll> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    vector<ll> original = arr;

    sort(arr.begin(), arr.end());
    if (arr[0] + arr[1] == arr[2]) {
        cout << 0 << "\n";
        return 0;
    }

    int result_index = -1;
    for (int i = 0; i < n; ++i) {
        if (original[i] == arr[2]) {
            result_index = i + 1;
            break;
        }
    }

    const ll sum = accumulate(arr.begin(), arr.end(), 0LL);
    const ll half = sum / 2;
    const ll first = half - arr[0];
    const ll second = half - arr[1];

    cout << result_index << "\n";
    cout << first << " " << second << "\n";

    return 0;
}
