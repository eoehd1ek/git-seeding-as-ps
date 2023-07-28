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

    int swap_count = 0;
    for (int i = n - 1; i >= 0; --i) {
        int index = max_element(arr.begin(), arr.begin() + i + 1) - arr.begin();
        if (index == i) continue;
        swap(arr[index], arr[i]);
        swap_count += 1;
        if (swap_count == k) {
            cout << arr[index] << " " << arr[i] << "\n";
            break;
        }
    }

    if (swap_count < k) {
        cout << -1 << "\n";
    }

    return 0;
}