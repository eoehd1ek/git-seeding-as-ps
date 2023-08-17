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

    // call dialog
    vector<int> arr(129);
    arr['A'] = 2;
    arr['B'] = 2;
    arr['C'] = 2;
    arr['D'] = 3;
    arr['E'] = 3;
    arr['F'] = 3;
    arr['G'] = 4;
    arr['H'] = 4;
    arr['I'] = 4;
    arr['J'] = 5;
    arr['K'] = 5;
    arr['L'] = 5;
    arr['M'] = 6;
    arr['N'] = 6;
    arr['O'] = 6;
    arr['P'] = 7;
    arr['Q'] = 7;
    arr['R'] = 7;
    arr['S'] = 7;
    arr['T'] = 8;
    arr['U'] = 8;
    arr['V'] = 8;
    arr['W'] = 9;
    arr['X'] = 9;
    arr['Y'] = 9;
    arr['Z'] = 9;

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        string s;
        cin >> s;
        vector<int> result;
        for (char c : s) {
            if (c == '-') continue;
            if (isdigit(c)) {
                result.push_back(c - '0');
            } else if (arr[c] != 0) {
                result.push_back(arr[c]);
            }
            if (result.size() == 10) break;
        }

        for (int i = 0; i < 3; ++i) {
            cout << result[i];
        }
        cout << "-";
        for (int i = 3; i < 6; ++i) {
            cout << result[i];
        }
        cout << "-";
        for (int i = 6; i < 10; ++i) {
            cout << result[i];
        }
        cout << "\n";
    }

    return 0;
}