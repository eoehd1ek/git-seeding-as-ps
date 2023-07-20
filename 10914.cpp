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
    string result;
    while (cin >> s) {
        for (int i = 0; i < s.size(); i += 2) {
            if (i + 1 >= s.size()) break;
            int sum = s[i] - 'a' + s[i + 1] - 'a';
            result += (26 + sum - n) % 26 + 'a';
        }
        result += " ";
    }
    cout << result << "\n";

    return 0;
}