#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_index(char c) {
    if (c == 'A') return 0;
    if (c == 'C') return 1;
    if (c == 'G') return 2;
    if (c == 'T') return 3;
    return -1;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int k;
        cin >> k;
        string s;
        cin >> s;

        map<vector<int>, int> mp;
        vector<int> node(4);
        for (int i = 0; i < k; ++i) {
            node[get_index(s[i])] += 1;
        }
        mp[node] += 1;
        for (int i = k; i < s.size(); ++i) {
            node[get_index(s[i - k])] -= 1;
            node[get_index(s[i])] += 1;
            mp[node] += 1;
        }

        int result = 0;
        for (const auto &it : mp) {
            result = max(result, it.second);
        }
        cout << result << "\n";
    }

    return 0;
}
