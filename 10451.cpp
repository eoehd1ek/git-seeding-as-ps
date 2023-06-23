#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<bool> visited;
vector<int> arr;

void dfs(int i) {
    visited[i] = true;

    if (visited[arr[i]]) return;
    dfs(arr[i]);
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
        int n;
        cin >> n;
        visited = vector<bool>(n + 1);
        arr = vector<int>(n + 1);
        for (int i = 1; i <= n; ++i) {
            cin >> arr[i];
        }

        int result = 0;
        for (int i = 1; i <= n; ++i) {
            if (visited[i]) continue;
            dfs(i);
            result += 1;
        }
        cout << result << "\n";
    }

    return 0;
}