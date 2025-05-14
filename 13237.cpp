#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> arr;
vector<int> level;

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
    arr = vector<vector<int>>(n + 1);
    level = vector<int>(n + 1, -1);
    int root = -1;
    for (int i = 1; i <= n; ++i) {
        int x;
        cin >> x;
        if (x == -1) {
            root = i;
            continue;
        }
        arr[x].push_back(i);
    }

    queue<pair<int, int>> q;
    q.push({root, 0});
    level[root] = 0;
    while (!q.empty()) {
        int current = q.front().first;
        int cost = q.front().second + 1;
        q.pop();

        for (int next : arr[current]) {
            q.push({next, cost});
            level[next] = cost;
        }
    }

    for (int i = 1; i <= n; ++i) {
        cout << level[i] << "\n";
    }

    return 0;
}
