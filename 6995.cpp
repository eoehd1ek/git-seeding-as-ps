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

    const int n = 5;
    int tc;
    cin >> tc;
    while (tc-- > 0) {
        vector<bool> rainbow(n);
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            int color;
            cin >> color >> arr[i];
            rainbow[color] = true;
        }

        bool is_spread = true;
        set<int> memo;
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                int diff = abs(arr[i] - arr[j]);
                if (memo.find(diff) != memo.end()) {
                    is_spread = false;
                }
                memo.insert(diff);
            }
        }

        bool is_rainbow = true;
        for (int i = 0; i < n; ++i) {
            if (!rainbow[i]) {
                is_rainbow = false;
            }
        }

        if (is_spread) {
            cout << "Have a spread.          ";
        } else {
            cout << "Do not have a spread.   ";
        }
        if (is_rainbow) {
            cout << "Have a rainbow."
                 << "\n";
        } else {
            cout << "Do not have a rainbow."
                 << "\n";
        }
    }

    return 0;
}