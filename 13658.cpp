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
        char exc;
        string s;
        cin >> exc >> s;
        if (exc == '0' && s == "0") break;

        string result = "0";
        for (char c : s) {
            if (c == exc) continue;
            result += c;
        }

        int zero_end = result.size() - 1;
        for (int i = 0; i < result.size(); ++i) {
            if (result[i] != '0') {
                zero_end = i;
                break;
            }
        }
        result = result.substr(zero_end);
        cout << result << "\n";
    }

    return 0;
}