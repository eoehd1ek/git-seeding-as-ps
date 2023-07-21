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
    map<string, int> mp;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        mp[s] += 1;
    }

    int max_value = 0;
    for (auto it : mp) {
        max_value = max(max_value, it.second);
    }
    vector<string> result;
    for (auto it : mp) {
        if (it.second == max_value) {
            result.push_back(it.first);
        }
    }
    sort(result.begin(), result.end());
    for (const string& result_name : result) {
        cout << result_name << "\n";
    }

    return 0;
}