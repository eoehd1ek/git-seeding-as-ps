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

    map<string, int> mp;
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        string a, b;
        cin >> a >> b;
        if (isdigit(a[0])) {
            mp[b] += stoi(a) / 2;
        } else {
            mp[a] = stoi(b);
        }
    }

    vector<pair<ll, string>> arr;
    for (const auto& it : mp) {
        arr.push_back({it.second, it.first});
    }
    sort(arr.begin(), arr.end());
    for (const pair<ll, string>& p : arr) {
        cout << p.second << "\n";
    }

    return 0;
}