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
    string prev;
    int result = 0;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;

        int match_cnt = 0;
        const int end = min(prev.size(), s.size());
        for (int i = 0; i < end; ++i) {
            if (prev[i] == s[i]) {
                match_cnt += 1;
            } else {
                break;
            }
        }

        const int delete_cnt = prev.size() - match_cnt;
        const int copy_case = 1 + delete_cnt + (s.size() - match_cnt);

        result += min(copy_case, (int)s.size());
        prev = s;
    }

    result += (n - 1);
    cout << result << "\n";

    return 0;
}
