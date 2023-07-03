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

    int k, n;
    cin >> k >> n;
    map<int, vector<string>> mp;
    for (int i = 0; i < n; ++i) {
        string s;
        int cost;
        cin >> s >> cost;
        mp[cost].push_back(s);
    }

    string result;
    int result_cost;
    int min_count = INF;
    for (auto it : mp) {
        if (it.second.size() == 1) {
            result = it.second.front();
            result_cost = it.first;
            break;
        }
        min_count = min(min_count, (int)it.second.size());
    }
    if (result.empty()) {
        for (auto it : mp) {
            if (it.second.size() == min_count) {
                result = it.second.front();
                result_cost = it.first;
                break;
            }
        }
    }
    cout << result << " " << result_cost << "\n";

    return 0;
}