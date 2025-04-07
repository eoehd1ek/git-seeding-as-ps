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
    map<string, vector<string>> mp;
    for (int i = 0; i < n; ++i) {
        string a, b;
        cin >> a >> b;

        string init = "";
        init = init + a[0];
        init = init + b[0];
        const string full = a + " " + b;
        mp[init].push_back(full);
    }

    for (int i = 0; i < m; ++i) {
        string init;
        cin >> init;

        const vector<string>& names = mp[init];
        string result = "nobody";
        if (names.size() >= 2) {
            result = "ambiguous";
        }
        if (names.size() == 1) {
            result = names.front();
        }
        cout << result << "\n";
    }
    return 0;
}