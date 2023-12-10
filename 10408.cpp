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

    int sum = 0;
    int cnt = 0;
    for (int i = 0; i < s.size(); ++i) {
        if (i + 1 < s.size() && s[i + 1] == '0') {
            sum += 10;
            i += 1;
        } else {
            sum += s[i] - '0';
        }
        cnt += 1;
    }
    double result = (double)sum / cnt;
    cout.precision(2);
    cout << fixed;
    cout << result << "\n";

    return 0;
}