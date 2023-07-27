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
    arr['B'] = 1;
    arr['F'] = 1;
    arr['P'] = 1;
    arr['V'] = 1;
    arr['C'] = 2;
    arr['G'] = 2;
    arr['J'] = 2;
    arr['K'] = 2;
    arr['Q'] = 2;
    arr['S'] = 2;
    arr['X'] = 2;
    arr['Z'] = 2;
    arr['D'] = 3;
    arr['T'] = 3;
    arr['L'] = 4;
    arr['M'] = 5;
    arr['N'] = 5;
    arr['R'] = 6;

    string s;
    while (cin >> s) {
        vector<int> result;
        if (arr[s[0]] != 0) {
            result.push_back(arr[s[0]]);
        }
        for (int i = 1; i < s.size(); ++i) {
            if (arr[s[i]] == 0 || arr[s[i]] == arr[s[i - 1]]) continue;
            result.push_back(arr[s[i]]);
        }
        for (int i : result) {
            cout << i;
        }
        cout << "\n";
    }

    return 0;
}