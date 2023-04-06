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

    const string find = "iiing";
    const string convert_target = "th";
    string s;
    while (getline(cin, s)) {
        while (s.find(find) != s.npos) {
            s.replace(s.find(find), find.size(), convert_target);
        }
        cout << s << "\n";
    }

    return 0;
}