#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

char convert(const string& s) {
    char result = 0;
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] == 'I') {
            result += pow(2, s.size() - i - 1);
        }
    }
    return result;
}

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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        string result;
        for (int i = 0; i < n; ++i) {
            string sub = s.substr(i * 8, 8);
            char c = convert(sub);
            result += c;
        }
        cout << "Case #" << current_tc << ": ";
        cout << result << "\n";
    }

    return 0;
}