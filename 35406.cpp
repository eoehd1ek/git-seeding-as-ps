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

    int result = 0;

    int ret = 0;
    while (ret < s.size()) {
        ret = s.find("ha", ret);
        if (ret == string::npos) break;
        result += 1;
        ret += 1;
    }

    ret = 0;
    while (ret < s.size()) {
        ret = s.find("boooo", ret);
        if (ret == string::npos) break;
        result -= 1;
        ret += 1;
    }

    ret = 0;
    while (ret < s.size()) {
        ret = s.find("bravo", ret);
        if (ret == string::npos) break;
        result += 3;
        ret += 1;
    }

    cout << result << "\n";

    return 0;
}
