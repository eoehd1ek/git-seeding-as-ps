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

    // 왼쪽이면 1, 오른쪽이면 2
    vector<int> arr(129);
    arr['q'] = 1;
    arr['w'] = 1;
    arr['e'] = 1;
    arr['r'] = 1;
    arr['t'] = 1;
    arr['y'] = 1;
    arr['a'] = 1;
    arr['s'] = 1;
    arr['d'] = 1;
    arr['f'] = 1;
    arr['g'] = 1;
    arr['z'] = 1;
    arr['x'] = 1;
    arr['c'] = 1;
    arr['v'] = 1;
    arr['b'] = 1;

    arr['u'] = 2;
    arr['i'] = 2;
    arr['o'] = 2;
    arr['p'] = 2;
    arr['h'] = 2;
    arr['j'] = 2;
    arr['k'] = 2;
    arr['l'] = 2;
    arr['n'] = 2;
    arr['m'] = 2;

    string s;
    getline(cin, s);

    int other_cnt = 0;
    int left = 0;
    int right = 0;
    for (char c : s) {
        if (isupper(c) || c == ' ') other_cnt += 1;
        if (arr[tolower(c)] == 1) {
            left += 1;
        } else if (arr[tolower(c)] == 2) {
            right += 1;
        }
    }

    for (int i = 0; i < other_cnt; ++i) {
        if (left <= right) {
            left += 1;
        } else {
            right += 1;
        }
    }
    cout << left << " " << right << "\n";

    return 0;
}