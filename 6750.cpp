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

    vector<bool> arr(129);
    arr['I'] = true;
    arr['O'] = true;
    arr['S'] = true;
    arr['H'] = true;
    arr['Z'] = true;
    arr['X'] = true;
    arr['N'] = true;

    string s;
    cin >> s;
    bool is_stable = true;
    for (char c : s) {
        if (!arr[c]) {
            is_stable = false;
        }
    }

    if (is_stable) {
        cout << "YES"
             << "\n";
    } else {
        cout << "NO"
             << "\n";
    }
    
    return 0;
}