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

    vector<int> arr(129);
    arr['a'] = 2;
    arr['b'] = 2;
    arr['c'] = 2;

    arr['d'] = 3;
    arr['e'] = 3;
    arr['f'] = 3;

    arr['g'] = 4;
    arr['h'] = 4;
    arr['i'] = 4;

    arr['j'] = 5;
    arr['k'] = 5;
    arr['l'] = 5;

    arr['m'] = 6;
    arr['n'] = 6;
    arr['o'] = 6;

    arr['p'] = 7;
    arr['q'] = 7;
    arr['r'] = 7;
    arr['s'] = 7;

    arr['t'] = 8;
    arr['u'] = 8;
    arr['v'] = 8;

    arr['w'] = 9;
    arr['x'] = 9;
    arr['y'] = 9;
    arr['z'] = 9;

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        string s;
        cin >> s;

        vector<int> number;
        for (char c : s) {
            c = tolower(c);
            number.push_back(arr[c]);
        }

        bool is_pal = true;
        for (int i = 0; i < number.size() / 2; ++i) {
            if (number[i] != number[number.size() - 1 - i]) {
                is_pal = false;
                break;
            }
        }
        if (is_pal) {
            cout << "YES";
        } else {
            cout << "NO";
        }
        cout << "\n";
    }

    return 0;
}