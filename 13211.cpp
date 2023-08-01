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

    int n;
    cin >> n;
    set<string> air;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        air.insert(s);
    }

    int m;
    cin >> m;
    int result = 0;
    for (int i = 0; i < m; ++i) {
        string s;
        cin >> s;
        if (air.find(s) != air.end()) {
            result += 1;
        }
    }
    cout << result << "\n";

    return 0;
}