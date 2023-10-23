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

    const int n = 12;
    while (true) {
        bool is_zero = true;
        map<int, int> mp;
        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            mp[x] += 1;
            if (x != 0) is_zero = false;
        }
        if (is_zero) break;
        string result = "yes";
        for (auto it : mp) {
            if (it.second % 4 != 0) result = "no";
        }
        cout << result << "\n";
    }

    return 0;
}