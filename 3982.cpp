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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        const int n = 16;
        map<string, int> mp;
        for (int i = 0; i < n; ++i) {
            string a, b;
            int c, d;
            cin >> a >> b >> c >> d;
            if (c > d) {
                mp[a] += 1;
            } else if (c < d) {
                mp[b] += 1;
            }
        }

        string result;
        for (auto it : mp) {
            if (it.second == 4) {
                result = it.first;
                break;
            }
        }
        cout << result << "\n";
    }

    return 0;
}