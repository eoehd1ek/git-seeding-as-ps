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

    int index = 0;
    int result;
    for (result = 1; index < s.size(); ++result) {
        string i = to_string(result);
        for (char c : i) {
            if (index >= s.size()) break;
            if (s[index] == c) {
                index += 1;
            }
        }
        if (index >= s.size()) break;
    }
    cout << result << "\n";

    return 0;
}
