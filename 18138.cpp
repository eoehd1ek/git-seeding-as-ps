#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 200;
int arr_a[LIMIT + 1];
int arr_b[LIMIT + 1];
vector<int> adj[LIMIT + 1];
bool visited[LIMIT + 1];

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

    int n, m;
    cin >> n >> m;
    vector<int> white_ti(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> white_ti[i];
    }

    vector<int> kara(m + 1);
    for (int i = 1; i <= m; ++i) {
        cin >> kara[i];
    }

    // i 카라
    for (int i = 1; i <= m; ++i) {
        int k = kara[i];
        // j 티셔츠
        for (int j = 1; j <= n; ++j) {
            int w = white_ti[j];
            if ((k * 2 >= w && k * 4 <= w * 3) || (k >= w && k * 4 <= w * 5)) {
                adj[i].push_back(j);
            }
        }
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

    return 0;
}