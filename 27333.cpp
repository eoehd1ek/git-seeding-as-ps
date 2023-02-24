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

    string result = s;
    for (int i = 1; i < s.size(); ++i) {
        if (s[i] == s[i-1]) {
            result[i] = toupper(s[i]);
            result[i - 1] = toupper(s[i - 1]);
            i += 1;
        }
    }

    cout << result << "\n";

    return 0;
}