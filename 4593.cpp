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

    map<pair<char, char>, int> t;
    t[{'R', 'S'}] = 1;
    t[{'S', 'P'}] = 1;
    t[{'P', 'R'}] = 1;

    while (true) {
        string a, b;
        cin >> a >> b;
        if (a == "E" || b == "E") break;

        int p1 = 0;
        int p2 = 0;
        for (int i = 0; i < a.size(); ++i) {
            p1 += t[{a[i], b[i]}];
            p2 += t[{b[i], a[i]}];
        }
        cout << "P1: " << p1 << "\n";
        cout << "P2: " << p2 << "\n";
    }

    return 0;
}