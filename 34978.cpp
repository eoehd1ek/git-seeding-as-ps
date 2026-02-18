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
    vector<set<int>> arr(129);
    for (int i = 0; i < n; ++i) {
        char c;
        int cnt;
        cin >> c >> cnt;
        for (int j = 0; j < cnt; ++j) {
            char next;
            cin >> next;
            arr[c].insert(next);
        }
    }

    string s;
    cin >> s;
    for (int i = 0; i < s.size() - 1; ++i) {
        int current = s[i];
        int next = s[i + 1];

        if (arr[current].empty()) continue;
        if (arr[current].find(next) == arr[current].end()) {
            cout << "no\n";
            return 0;
        }
    }

    cout << "yes\n";

    return 0;
}
