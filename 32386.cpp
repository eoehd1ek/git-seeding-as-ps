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
    map<string, int> mp;
    for (int i = 0; i < n; ++i) {
        int num, cnt;
        cin >> num >> cnt;

        for (int j = 0; j < cnt; ++j) {
            string s;
            cin >> s;
            mp[s] += 1;
        }
    }

    int max_cnt = -1;
    string result = "-1";
    for (const auto& it : mp) {
        if (it.second > max_cnt) {
            result = it.first;
            max_cnt = it.second;
        } else if (it.second == max_cnt) {
            result = "-1";
        }
        // cout << it.first << " " << it.second << "\n";
    }
    cout << result << "\n";

    return 0;
}
