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

    for (int current_tc = 1;; ++current_tc) {
        int n;
        cin >> n;
        if (n == 0) break;

        map<string, bool> mp;
        mp["a"] = true;
        for (int i = 0; i < n; ++i) {
            string first, equal, second;
            cin >> first >> equal >> second;
            mp[first] = mp[second];
        }

        cout << "Program #" << current_tc << "\n";
        bool is_not_print = true;
        for (auto it : mp) {
            if (!it.second) continue;
            is_not_print = false;
            cout << it.first << " ";
        }
        if (is_not_print) {
            cout << "none";
        }
        cout << "\n\n";
    }

    return 0;
}