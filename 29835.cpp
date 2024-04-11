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
    string s;
    cin >> s;

    int result_cnt = 0;
    string result = s;
    for (int i = 0; i < s.size() / 2; ++i) {
        if (s[i] == s[s.size() - i - 1]) continue;
        result_cnt += 1;

        char low = min(s[i], s[s.size() - i - 1]);
        result[i] = low;
        result[s.size() - i - 1] = low;
    }
    cout << result_cnt << "\n"
         << result << "\n";

    return 0;
}