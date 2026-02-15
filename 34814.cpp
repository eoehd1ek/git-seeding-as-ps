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

    int n, m;
    cin >> n >> m;
    vector<int> arr(n + 1);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i + 1];
    }

    for (int i = 0; i < m; ++i) {
        int l, h;
        cin >> l >> h;

        int high = *max_element(arr.begin(), arr.end());
        if (arr[h] == high) {
            continue;
        }
        arr[l] -= 1;
    }

    for (int i = 0; i < n; ++i) {
        cout << arr[i + 1] << " ";
    }
    cout << "\n";

    return 0;
}
