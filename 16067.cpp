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
    map<int, vector<int>> mp;
    for (int i = 1; i <= n; ++i) {
        int x;
        cin >> x;
        mp[x].push_back(i);
    }

    if (mp[1].size() >= 2) {
        cout << mp[1][0] << " " << mp[1][1] << "\n";
        return 0;
    }

    int a = 1;
    int b = 2;
    int limit = 1e6;
    while (a <= limit) {
        int low = min(a, b);
        int high = max(a, b);

        if (mp[low].size() >= 1 && mp[high].size() >= 1) {
            cout << mp[low].front() << " " << mp[high].front() << "\n";
            return 0;
        }

        if (a < b) {
            a += b;
        } else {
            b += a;
        }
    }
    cout << "impossible\n";

    return 0;
}
