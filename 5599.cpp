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
    vector<int> arr(n * 2);
    for (int i = 0; i < n * 2; ++i) {
        arr[i] = i + 1;
    }

    int m;
    cin >> m;
    for (int q = 0; q < m; ++q) {
        int x;
        cin >> x;
        if (x == 0) {
            vector<int> next(n * 2);
            for (int i = 0; i < n; ++i) {
                next[i * 2] = arr[i];
                next[i * 2 + 1] = arr[n + i];
            }
            arr = next;
        } else {
            vector<int> next(n * 2);
            for (int i = 0; i < x; ++i) {
                next[n * 2 - x + i] = arr[i];
            }
            for (int i = x; i < n * 2; ++i) {
                next[i - x] = arr[i];
            }
            arr = next;
        }
    }

    for (int i : arr) {
        cout << i << "\n";
    }

    return 0;
}