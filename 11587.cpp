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

    vector<int> to(129);
    to['a'] = 2;
    to['b'] = 2;
    to['c'] = 2;

    to['d'] = 3;
    to['e'] = 3;
    to['f'] = 3;

    to['g'] = 4;
    to['h'] = 4;
    to['i'] = 4;

    to['j'] = 5;
    to['k'] = 5;
    to['l'] = 5;

    to['m'] = 6;
    to['n'] = 6;
    to['o'] = 6;

    to['p'] = 7;
    to['q'] = 7;
    to['r'] = 7;
    to['s'] = 7;

    to['t'] = 8;
    to['u'] = 8;
    to['v'] = 8;

    to['w'] = 9;
    to['x'] = 9;
    to['y'] = 9;
    to['z'] = 9;

    int n;
    cin >> n;
    vector<string> arr(n);
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;

        string conv;
        for (char c : s) {
            conv += to[c] + '0';
        }
        arr[i] = conv;
    }

    string s;
    cin >> s;

    int result = 0;
    for (const string& con : arr) {
        result += (s == con);
    }
    cout << result << "\n";

    return 0;
}