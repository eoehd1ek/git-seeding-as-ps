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

    int l, n, m;
    cin >> l >> n >> m;
    vector<int> arr(l + 1);
    map<string, pair<int, int>> names;
    for (int i = 0; i < n; ++i) {
        string name;
        pair<int, int> times;
        cin >> name >> times.first >> times.second;
        names[name] = times;
    }

    map<string, int> cnt;
    for (int i = 0; i < m; ++i) {
        string name;
        cin >> name;
        cnt[name] += 1;
    }

    for (auto it : cnt) {
        if (it.second % 2 == 1) {
            const pair<int, int>& p = names[it.first];
            int start = p.first;
            int distance = p.second;
            for (int i = start; i <= l; i += distance) {
                arr[i] = !arr[i];
            }
        }
    }

    int result = accumulate(arr.begin(), arr.end(), 0);
    cout << result << "\n";

    return 0;
}