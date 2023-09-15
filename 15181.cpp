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
        if (s == "#") break;

        string result = "That music is beautiful.";
        for (int i = 1; i < s.size(); ++i) {
            int prev = s[i - 1] - 'A';
            int current = s[i] - 'A';
            if (prev >= current) {
                current += 7;
            }
            if ((current - prev) % 2 != 0) {
                result = "Ouch! That hurts my ears.";
            }
        }
        cout << result << "\n";
    }

    return 0;
}