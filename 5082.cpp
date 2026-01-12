#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int a, b, c;

    bool operator==(const Node& other) const {
        return a == other.a && b == other.b && c == other.c;
    }
    bool operator!=(const Node& other) const {
        return !(*this == other);
    }
};

vector<pair<int, int>> xy = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}, {1, 1}, {1, -1}, {-1, 1}, {-1, -1}};

int n, m, s, l;
int id = 1;
map<int, int> mp;
vector<vector<Node>> arr;
vector<vector<int>> visited;

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

void bfs(int start_i, int start_j) {
    int current_index = id;
    id += 1;

    queue<pair<int, int>> q;
    q.push({start_i, start_j});
    visited[start_i][start_j] = current_index;
    mp[current_index] += 1;
    while (!q.empty()) {
        auto [i, j] = q.front();
        q.pop();

        for (const pair<int, int>& p : xy) {
            int ni = i + p.first;
            int nj = j + p.second;
            if (!able(ni, nj)) continue;
            if (visited[ni][nj] != 0) continue;
            if (arr[i][j] != arr[ni][nj]) continue;

            q.push({ni, nj});
            visited[ni][nj] = current_index;
            mp[current_index] += 1;
        }
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        cin >> n >> m >> s >> l;
        if (!n && !m && !s && !l) break;
        id = 1;
        arr = vector<vector<Node>>(n, vector<Node>(m));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                int r, g, b;
                cin >> r >> g >> b;
                arr[i][j] = {r / s, g / s, b / s};
            }
        }

        visited = vector<vector<int>>(n, vector<int>(m));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (visited[i][j] != 0) continue;

                bfs(i, j);
            }
        }

        int result = 0;
        for (const auto& it : mp) {
            if (it.second < l) continue;
            result += 1;
        }
        cout << result << "\n";
    }
    
    return 0;
}
