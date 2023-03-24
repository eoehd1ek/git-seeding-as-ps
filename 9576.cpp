#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 1000;
int arr_a[LIMIT + 1];
int arr_b[LIMIT + 1];
pair<int, int> adj[LIMIT + 1];
bool visited[LIMIT + 1];

bool dfs(int current) {
    visited[current] = true;
    for (int next = adj[current].first; next <= adj[current].second; ++next) {
        if (arr_b[next] == 0 || (!visited[arr_b[next]] && dfs(arr_b[next]))) {
            arr_a[current] = next;
            arr_b[next] = current;
            return true;
        }
    }
    return false;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        memset(arr_a, 0, sizeof(arr_a));
        memset(arr_b, 0, sizeof(arr_b));
        memset(adj, 0, sizeof(adj));
        
        // n권 m명
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= m; ++i) {
            cin >> adj[i].first >> adj[i].second;
        }

        int result = 0;
        for (int i = 1; i <= m; ++i) {
            if (arr_a[i] != 0) continue;
            memset(visited, false, sizeof(visited));
            if (dfs(i)) {
                result += 1;
            }
        }
        cout << result << "\n";
    }

    return 0;
}