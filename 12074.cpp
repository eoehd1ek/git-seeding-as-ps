#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string switch_string(const string& s) {
    string result;
    for (char c : s) {
        if (c == '0') {
            result += '1';
        } else {
            result += '0';
        }
    }
    return result;
}

string reverse_string(string s) {
    reverse(s.begin(), s.end());
    return s;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string s = "0";
    while (s.size() < 100000) {
        s = s + "0" + switch_string(reverse_string(s));
    }

    int tc;
    cin >> tc;
    for (int cutc = 1; cutc <= tc; ++cutc) {
        int n;
        cin >> n;
        cout << "Case #" << cutc << ": " << s[n - 1] << "\n";
    }

    return 0;
}