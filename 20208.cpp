#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m, h;
pair<int, int> start;
vector<pair<int, int>> mint;
vector<int> pick(20);
vector<bool> visited(20);
int result = 0;

inline int get_distance(const pair<int, int>& a, const pair<int, int>& b) {
    return abs(a.first - b.first) + abs(a.second - b.second);
}

bool calc(int depth) {
    if (depth == 0) return true;
    int hp = m;

    hp -= get_distance(start, mint[pick[0]]);
    if (hp < 0) return false;
    hp += h;
    for (int i = 0; i < depth - 1; ++i) {
        hp -= get_distance(mint[pick[i]], mint[pick[i + 1]]);
        if (hp < 0) return false;
        hp += h;
    }

    hp -= get_distance(mint[pick[depth - 1]], start);
    if (hp < 0) return false;

    result = max(result, depth);
    return true;
}

void dfs(int depth) {
    if (result == mint.size()) return;
    bool ret = calc(depth);
    if (depth == mint.size()) return;

    for (int i = 0; i < mint.size(); ++i) {
        if (visited[i]) continue;
        visited[i] = true;
        pick[depth] = i;
        dfs(depth + 1);
        visited[i] = false;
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

    cin >> n >> m >> h;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            int x;
            cin >> x;
            if (x == 1) {
                start = {i, j};
            } else if (x == 2) {
                mint.push_back({i, j});
            }
        }
    }

    dfs(0);
    cout << result << "\n";

    return 0;
}
