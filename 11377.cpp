#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 1000;
vector<int> adj[LIMIT * 2 + 1];
int arr_a[LIMIT * 2 + 1];
int arr_b[LIMIT + 1];
bool visited[LIMIT * 2 + 1];

bool dfs(int current) {
    visited[current] = true;
    for (int next : adj[current]) {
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

    int n, m, k;
    cin >> n >> m >> k;
    for (int i = 1; i <= n; ++i) {
        int works;
        cin >> works;

        for (int j = 1; j <= works; ++j) {
            int x;
            cin >> x;
            adj[i].push_back(x);
            adj[i + n].push_back(x);
        }
    }

    int result = 0;
    for (int i = 1; i <= n; ++i) {
        if (arr_a[i] == 0) {
            memset(visited, false, sizeof(visited));
            if (dfs(i)) {
                result += 1;
            }
        }
    }

    int additional_work_cnt = 0;
    for (int i = n + 1; i <= n * 2 && additional_work_cnt < k; ++i) {
        if (arr_a[i] == 0) {
            memset(visited, false, sizeof(visited));
            if (dfs(i)) {
                result += 1;
                additional_work_cnt += 1;
            }
        }
    }
    cout << result << "\n";

    return 0;
}