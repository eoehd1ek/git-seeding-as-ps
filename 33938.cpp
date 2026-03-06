#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

map<int, int> mp;
queue<pair<int, int>> q;

int get(int index) {
    if (mp.find(index) == mp.end()) return INF;
    return mp[index];
}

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
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    mp[0] = 0;
    q.push({0, 0});
    while (!q.empty()) {
        auto [current, cnt] = q.front();
        q.pop();

        if (get(current) < cnt) continue;

        for (int add : arr) {
            int next = current + add;
            if (next < -2000 || next > 2000) continue;
            if (get(next) <= cnt + 1) continue;

            mp[next] = cnt + 1;
            q.push({next, cnt + 1});
        }
    }

    int result = get(m);
    if (result == INF) result = -1;
    cout << result << "\n";

    return 0;
}
