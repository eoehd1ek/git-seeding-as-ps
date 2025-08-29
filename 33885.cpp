#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int c;
    vector<pair<int, int>> times;
};

vector<vector<bool>> visited(7, vector<bool>(25));
vector<Node> nodes;

bool able(int index) {
    for (const pair<int, int>& p : nodes[index].times) {
        if (visited[p.first][p.second]) {
            return false;
        }
    }
    return true;
}

int dfs(int index, int total_c) {
    if (index == nodes.size()) {
        return total_c;
    }

    int result = 0;
    if (able(index)) {
        for (const pair<int, int>& p : nodes[index].times) {
            visited[p.first][p.second] = true;
        }
        result = max(result, dfs(index + 1, total_c + nodes[index].c));
        for (const pair<int, int>& p : nodes[index].times) {
            visited[p.first][p.second] = false;
        }
    }
    result = max(result, dfs(index + 1, total_c));

    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    map<string, int> mp;
    mp["MON"] = 0;
    mp["TUE"] = 1;
    mp["WED"] = 2;
    mp["THU"] = 3;
    mp["FRI"] = 4;

    int n, m;
    cin >> n >> m;
    nodes = vector<Node>(n);
    for (int i = 0; i < n; ++i) {
        int c, s;
        cin >> c >> s;

        nodes[i].c = c;
        nodes[i].times.resize(s);
        for (int j = 0; j < s; ++j) {
            string day;
            int time;
            cin >> day >> time;
            nodes[i].times[j] = {mp[day], time};
        }
    }

    int max_c = dfs(0, 0);

    string result = "NO";
    if (max_c >= m) {
        result = "YES";
    }
    cout << result << "\n";

    return 0;
}
