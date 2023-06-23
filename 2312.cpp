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
        int n;
        cin >> n;
        map<int, int> mp;
        for (int i = 2; i <= n; ++i) {
            if (n % i == 0) {
                mp[i] += 1;
                n /= i;
                --i;
            }
        }
        for (const auto& it : mp) {
            cout << it.first << " " << it.second << "\n";
        }
    }

    return 0;
}