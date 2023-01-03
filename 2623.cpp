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

    int n, m;
    cin >> n >> m;

    vector<int> delay(n + 1);
    vector<vector<int>> order(n + 1);
    for (int i = 0; i < m; i++) {
        int amount;
        cin >> amount;

        int prev;
        cin >> prev;
        for (int j = 1; j < amount; j++) {
            int singer;
            cin >> singer;
            order[prev].push_back(singer);
            delay[singer]++;
            prev = singer;
        }
    }

    queue<int> q;
    for (int i = 1; i <= n; i++) {
        if (delay[i] == 0) {
            q.push(i);
        }
    }

    vector<int> result;
    while (!q.empty()) {
        int current = q.front();
        q.pop();
        result.push_back(current);
        for (int next : order[current]) {
            delay[next]--;
            if (delay[next] == 0) {
                q.push(next);
            }
        }
    }

    if (result.size() == n) {
        for (int i : result) {
            cout << i << "\n";
        }
    } else {
        cout << "0\n";
    }

    return 0;
}
