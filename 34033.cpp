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

    int n, m;
    cin >> n >> m;
    map<string, int> mp;
    for (int i = 0; i < n; ++i) {
        string name;
        int cost;
        cin >> name >> cost;
        int limit = cost * 105;
        mp[name] = limit;
    }

    int result = 0;
    for (int i = 0; i < m; ++i) {
        string name;
        int cost;
        cin >> name >> cost;

        int mul = cost * 100;
        if (mp[name] < mul) {
            result += 1;
        }
    }
    cout << result << "\n";

    return 0;
}
