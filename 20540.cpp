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

    vector<char> arr(129);
    arr['E'] = 'I';
    arr['I'] = 'E';
    arr['S'] = 'N';
    arr['N'] = 'S';
    arr['T'] = 'F';
    arr['F'] = 'T';
    arr['J'] = 'P';
    arr['P'] = 'J';

    string result;
    for (char c : s) {
        result += arr[c];
    }
    cout << result << "\n";

    return 0;
}