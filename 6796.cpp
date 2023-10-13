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

    map<char, int> mp;
    while (true) {
        int a;
        cin >> a;
        if (a == 7) break;

        if (a == 1) {
            char c;
            int value;
            cin >> c >> value;
            mp[c] = value;
        } else if (a == 2) {
            char c;
            cin >> c;
            cout << mp[c] << "\n";
        } else if (a == 3) {
            char b, c;
            cin >> b >> c;
            mp[b] = mp[b] + mp[c];
        } else if (a == 4) {
            char b, c;
            cin >> b >> c;
            mp[b] = mp[b] * mp[c];
        } else if (a == 5) {
            char b, c;
            cin >> b >> c;
            mp[b] = mp[b] - mp[c];
        } else if (a == 6) {
            char b, c;
            cin >> b >> c;
            mp[b] = mp[b] / mp[c];
        }
    }

    return 0;
}