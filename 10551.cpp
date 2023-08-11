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
    arr['1'] = 0;
    arr['Q'] = 0;
    arr['A'] = 0;
    arr['Z'] = 0;
    arr['2'] = 1;
    arr['W'] = 1;
    arr['S'] = 1;
    arr['X'] = 1;
    arr['3'] = 2;
    arr['E'] = 2;
    arr['D'] = 2;
    arr['C'] = 2;
    arr['4'] = 3;
    arr['R'] = 3;
    arr['F'] = 3;
    arr['V'] = 3;
    arr['5'] = 3;
    arr['T'] = 3;
    arr['G'] = 3;
    arr['B'] = 3;
    arr['6'] = 4;
    arr['Y'] = 4;
    arr['H'] = 4;
    arr['N'] = 4;
    arr['7'] = 4;
    arr['U'] = 4;
    arr['J'] = 4;
    arr['M'] = 4;
    arr['8'] = 5;
    arr['I'] = 5;
    arr['K'] = 5;
    arr[','] = 5;
    arr['9'] = 6;
    arr['O'] = 6;
    arr['L'] = 6;
    arr['.'] = 6;
    arr['0'] = 7;
    arr['P'] = 7;
    arr[';'] = 7;
    arr['/'] = 7;
    arr['-'] = 7;
    arr['['] = 7;
    arr['\''] = 7;
    arr['='] = 7;
    arr[']'] = 7;

    string s;
    cin >> s;
    vector<int> result(8);
    for (char c : s) {
        result[arr[c]] += 1;
    }
    for (int i : result) {
        cout << i << "\n";
    }
    
    return 0;
}