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
        string s;
        cin >> s;
        if (s == "0") break;

        string result;
        char current = s[0];
        int cnt = 1;
        for (int i = 1; i < s.size(); ++i) {
            if (current == s[i]) {
                cnt += 1;
            } else {
                result += to_string(cnt);
                result += current;
                current = s[i];
                cnt = 1;
            }
        }
        result += to_string(cnt);
        result += current;
        cout << result << "\n";
    }

    return 0;
}