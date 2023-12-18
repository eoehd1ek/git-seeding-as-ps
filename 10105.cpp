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
    vector<pair<string, string>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first;
    }
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].second;
    }

    map<string, string> mp;
    string result = "good";
    int cnt = 0;
    for (const auto& p : arr) {
        if (p.first == p.second) {
            result = "bad";
            break;
        }

        if (mp.find(p.first) == mp.end()) {
            mp[p.first] = p.second;
            mp[p.second] = p.first;
            cnt += 1;
        } else {
            if (mp[p.first] != p.second) {
                result = "bad";
                break;
            } else {
                cnt += 1;
            }
        }
    }
    if (cnt != n) result = "bad";
    cout << result << "\n";

    return 0;
}