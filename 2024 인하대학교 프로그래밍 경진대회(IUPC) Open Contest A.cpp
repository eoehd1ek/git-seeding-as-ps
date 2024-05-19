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

    int robot;
    int target;
    int box;
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] == '@') robot = i;
        if (s[i] == '!') target = i;
        if (s[i] == '#') box = i;
    }

    int result = -1;
    if (robot < box && box < target) {
        result = target - robot - 1;
    } else if (robot > box && box > target) {
        result = robot - target - 1;
    }
    cout << result << "\n";

    return 0;
}