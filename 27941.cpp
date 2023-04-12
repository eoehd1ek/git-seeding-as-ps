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

    const int n = 2047;
    const int m = 11;
    vector<map<int, int>> arr(m);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            int x;
            cin >> x;
            arr[j][x] += 1;
        }
    }

    for (int i = 0; i < m; ++i) {
        for (auto it : arr[i]) {
            if (it.second == 1023) {
                cout << it.first << " ";
            }
        }
    }
    cout << "\n";

    return 0;
}