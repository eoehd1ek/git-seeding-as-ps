#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const string left_side = "qwertasdfgzxcvb";

bool is_left(char c) {
    return left_side.find(c) != string::npos;
}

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
        if (s == "#") break;

        bool side = is_left(s[0]);
        int result = 0;
        for (int i = 1; i < s.size(); ++i) {
            bool current = is_left(s[i]);
            if (side != current) {
                result += 1;
                side = current;
            }
        }
        cout << result << "\n";
    }

    return 0;
}