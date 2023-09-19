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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        string a, b;
        cin >> a >> b;

        vector<int> first(129);
        for (char c : a) {
            first[c] += 1;
        }
        vector<int> second(129);
        for (char c : b) {
            second[c] += 1;
        }

        int match_miss_cnt = 0;
        for (int i = 0; i < a.size(); ++i) {
            match_miss_cnt += a[i] != b[i];
        }
        int diff_cnt = abs(first['0'] - second['0']);

        int result = (match_miss_cnt - diff_cnt) / 2 + diff_cnt;
        cout << result << "\n";
    }

    return 0;
}
