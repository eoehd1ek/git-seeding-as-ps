#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int mp_index = 0;
map<string, int> mp;
vector<string> names;
vector<vector<int>> adj;
vector<bool> visited;

int get_index(const string& s) {
    if (mp.find(s) == mp.end()) {
        mp[s] = mp_index;
        mp_index += 1;
        names.push_back(s);
    }
    return mp[s];
}

string get_name(int index) {
    return names[index];
}

string bfs(int start, int end) {
    visited = vector<bool>(mp_index);
    queue<pair<int, string>> q;
    q.push({start, get_name(start).substr(0, 1)});
    visited[start] = true;
    while (!q.empty()) {
        const auto [current, path] = q.front();
        q.pop();

        if (current == end) {
            return path;
        }

        for (int next : adj[current]) {
            if (visited[next]) {
                continue;
            }

            visited[next] = true;
            q.push({next, path + get_name(next).substr(0, 1)});
        }
    }
    return "-1";
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int m, n;
    cin >> m >> n;
    adj = vector<vector<int>>(m * 2 + 1);
    for (int i = 0; i < m; ++i) {
        string a, b;
        cin >> a >> b;

        int u = get_index(a);
        int v = get_index(b);
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    for (int i = 0; i < n; ++i) {
        string a, b;
        cin >> a >> b;
        int u = get_index(a);
        int v = get_index(b);
        string result = bfs(u, v);
        cout << result << "\n";
    }

    return 0;
}
