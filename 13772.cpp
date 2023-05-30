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
    arr['A'] = 1;
    arr['B'] = 2;
    arr['D'] = 1;
    arr['O'] = 1;
    arr['P'] = 1;
    arr['Q'] = 1;
    arr['R'] = 1;

    int tc;
    cin >> tc;
    cin.ignore();
    while (tc-- > 0) {
        string s;
        getline(cin, s);

        int result = 0;
        for (char c : s) {
            result += arr[c];
        }
        cout << result << "\n";
    }

    return 0;
}