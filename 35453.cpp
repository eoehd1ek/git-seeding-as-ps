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

    map<int, int> mp;
    mp[232] = 2017;
    mp[88] = 2018;
    mp[754] = 2019;
    mp[29] = 2020;
    mp[28] = 2021;
    mp[1015] = 2022;
    mp[1295] = 2023;
    mp[1073] = 2024;
    mp[348] = 2025;

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        int mul = 1;

        for (int i = 0; i < n; ++i) {
            string s;
            cin >> s;
            mul *= s.size();
        }

        int result = mp[mul];
        if (result == 0) {
            cout << "Goodbye, ChAOS!" << "\n";
            continue;
        }

        cout << result << "\n";
    }

    return 0;
}
