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

    vector<pair<int, int>> arr(129);
    while (true) {
        int n, m;
        cin >> n >> m;
        if (!n && !m) break;

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                char c;
                cin >> c;
                if (c == '_') continue;
                arr[c] = {i, j};
            }
        }

        string s;
        cin.ignore();
        getline(cin, s);
        int result = 0;
        int i = 0;
        int j = 0;
        for (char c : s) {
            int x = arr[c].first;
            int y = arr[c].second;
            result += abs(i - x) + abs(j - y) + 1;
            i = x;
            j = y;
        }
        cout << result << "\n";
    }

    return 0;
}