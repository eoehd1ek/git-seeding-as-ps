#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<pair<int, int>> xy{{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m;
    vector<vector<bool>> visited(n, vector<bool>(m));
    int k;
    cin >> k;
    for (int i = 0; i < k; ++i) {
        int a, b;
        cin >> a >> b;
        visited[a][b] = true;
    }

    int start_i, start_j;
    cin >> start_i >> start_j;
    visited[start_i][start_j] = true;

    vector<int> direction(4);
    for (int i = 0; i < 4; ++i) {
        cin >> direction[i];
        direction[i] -= 1;
    }

    int i = start_i;
    int j = start_j;
    int di = 0;
    int cant_cnt = 0;
    while (cant_cnt < 4) {
        const pair<int, int>& p = xy[direction[di]];
        int next_i = i + p.first;
        int next_j = j + p.second;

        if (able(next_i, next_j) && !visited[next_i][next_j]) {
            i = next_i;
            j = next_j;
            visited[next_i][next_j] = true;
            cant_cnt = 0;
        } else {
            cant_cnt += 1;
            di = (di + 1) % 4;
        }
    }
    cout << i << " " << j << "\n";

    return 0;
}
