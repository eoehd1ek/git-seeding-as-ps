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

    vector<char> rev(129);
    rev['R'] = 'S';
    rev['B'] = 'K';
    rev['L'] = 'H';

    string s;
    cin >> s;

    string result;
    for (int i = 0; i < s.size(); ++i) {
        if (i + 2 < s.size() && s[i] != s[i + 1] && s[i] != s[i + 2] && s[i + 1] != s[i + 2]) {
            result += "C";
            i += 2;
            continue;
        }
        result += rev[s[i]];
    }
    cout << result << "\n";

    return 0;
}