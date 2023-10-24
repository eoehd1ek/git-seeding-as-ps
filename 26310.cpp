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
    map<string, double> mp;
    for (int i = 0; i < 6; ++i) {
        string s;
        cin >> s;
        int a, b, c, d, e;
        cin >> a >> b >> c >> d >> e;
        mp[s] = 0.56 * b + 0.24 * a + 0.14 * d + 0.06 * c + 0.3 * e;
    }

    vector<pair<double, string>> arr;
    for (auto it : mp) {
        arr.push_back({it.second, it.first});
    }
    sort(arr.rbegin(), arr.rend());

    int result = 0;
    for (int i = 0; i < n; ++i) {
        if (arr[i % 6].second == "Taiwan") result += 1;
    }
    cout << result << "\n";

    return 0;
}
