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

    const int n = 6;
    vector<int> arr(n);
    vector<bool> visited(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    sort(arr.rbegin(), arr.rend());

    int first, second;
    cin >> first >> second;

    bool is_find = false;
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            for (int k = j + 1; k < n; ++k) {
                if (arr[i] + arr[j] + arr[k] == first) {
                    is_find = true;
                    visited[i] = true;
                    visited[j] = true;
                    visited[k] = true;
                    cout << arr[i] << " " << arr[j] << " " << arr[k] << " ";
                }

                if (is_find) break;
            }
            if (is_find) break;
        }
        if (is_find) break;
    }
    for (int i = 0; i < n; ++i) {
        if (visited[i]) continue;
        cout << arr[i] << " ";
    }
    cout << "\n";

    return 0;
}