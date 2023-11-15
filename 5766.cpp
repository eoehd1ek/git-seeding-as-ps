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

    while (true) {
        int n, m;
        cin >> n >> m;
        if (!n && !m) break;

        map<int, int> mp;
        for (int i = 0; i < n * m; ++i) {
            int x;
            cin >> x;
            mp[x] += 1;
        }
        vector<int> scores;
        for (auto it : mp) {
            scores.push_back(it.second);
        }
        sort(scores.begin(), scores.end());
        scores.erase(unique(scores.begin(), scores.end()), scores.end());
        int second_score = scores[scores.size() - 2];
        for (auto it : mp) {
            if (it.second != second_score) continue;
            cout << it.first << ' ';
        }
        cout << "\n";
    }

    return 0;
}
