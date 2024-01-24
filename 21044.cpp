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

    string s;
    cin >> s;

    int cnt = 0;
    int current = 0;
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] == 'a') {
            current += 1;
        } else {
            cnt = max(cnt, current);
            current = 0;
        }
    }
    cnt = max(cnt, current);

    string result = string(cnt + 1, 'a');
    cout << result << "\n";

    return 0;
}