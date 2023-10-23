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
    sort(arr.begin(), arr.end());

    vector<int> result(n);
    for (int i = 0; i < n / 2; ++i) {
        result[i * 2] = arr[i];
        result[i * 2 + 1] = arr[n - 1 - i];
    }
    if (n % 2 == 1) {
        result[n - 1] = arr[n / 2];
    }
    for (int i : result) {
        cout << i << " ";
    }
    cout << "\n";

    return 0;
}
