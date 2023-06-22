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

    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int swap_cnt = 0;
    for (int i = n - 1; i >= 1; --i) {
        for (int j = 0; j < i; ++j) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swap_cnt += 1;
                if (swap_cnt == k) {
                    cout << min(arr[j], arr[j + 1]) << " " << max(arr[j], arr[j + 1]);
                    return 0;
                }
            }
        }
    }

    if (swap_cnt < k) {
        cout << -1;
    }
    cout << "\n";

    return 0;
}