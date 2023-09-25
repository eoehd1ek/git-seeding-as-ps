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

    map<char, pair<int, int>> l;
    l['q'] = {0, 0};
    l['w'] = {0, 1};
    l['e'] = {0, 2};
    l['r'] = {0, 3};
    l['t'] = {0, 4};
    l['a'] = {1, 0};
    l['s'] = {1, 1};
    l['d'] = {1, 2};
    l['f'] = {1, 3};
    l['g'] = {1, 4};
    l['z'] = {2, 0};
    l['x'] = {2, 1};
    l['c'] = {2, 2};
    l['v'] = {2, 3};

    map<char, pair<int, int>> r;
    r['y'] = {0, 0};
    r['u'] = {0, 1};
    r['i'] = {0, 2};
    r['o'] = {0, 3};
    r['p'] = {0, 4};
    r['h'] = {1, 0};
    r['j'] = {1, 1};
    r['k'] = {1, 2};
    r['l'] = {1, 3};
    r['b'] = {2, -1};
    r['n'] = {2, 0};
    r['m'] = {2, 1};

    char current_l, current_r;
    cin >> current_l >> current_r;
    string s;
    cin >> s;
    int result = 0;
    for (char c : s) {
        if (l.find(c) != l.end()) {
            result += abs(l[c].first - l[current_l].first) + abs(l[c].second - l[current_l].second) + 1;
            current_l = c;
        } else {
            result += abs(r[c].first - r[current_r].first) + abs(r[c].second - r[current_r].second) + 1;
            current_r = c;
        }
    }
    cout << result << "\n";

    return 0;
}