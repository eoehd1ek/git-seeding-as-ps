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

    vector<char> arr(129);
    for (int i = 0; i < arr.size(); ++i) {
        arr[i] = i;
    }
    arr['a'] = 'y';
    arr['b'] = 'h';
    arr['c'] = 'e';
    arr['d'] = 's';
    arr['e'] = 'o';
    arr['f'] = 'c';
    arr['g'] = 'v';
    arr['h'] = 'x';
    arr['i'] = 'd';
    arr['j'] = 'u';
    arr['k'] = 'i';
    arr['l'] = 'g';
    arr['m'] = 'l';
    arr['n'] = 'b';
    arr['o'] = 'k';
    arr['p'] = 'r';
    arr['q'] = 'z';
    arr['r'] = 't';
    arr['s'] = 'n';
    arr['t'] = 'w';
    arr['u'] = 'j';
    arr['v'] = 'p';
    arr['w'] = 'f';
    arr['x'] = 'm';
    arr['y'] = 'a';
    arr['z'] = 'q';

    int tc;
    cin >> tc;
    cin.ignore();
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        string s;
        getline(cin, s);
        string result;
        for (char c : s) {
            result += arr[c];
        }
        cout << "Case #" << current_tc << ": " << result << "\n";
    }

    return 0;
}