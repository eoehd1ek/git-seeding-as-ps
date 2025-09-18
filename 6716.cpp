#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int si, sj;
int n;
vector<pair<int, int>> arr;
vector<int> order;
vector<bool> visited;

int calc() {
    int result = 0;
    result += abs(si - arr[order[0]].first) + abs(sj - arr[order[0]].second);
    for (int i = 1; i < n; ++i) {
        result += abs(arr[order[i - 1]].first - arr[order[i]].first) + abs(arr[order[i - 1]].second - arr[order[i]].second);
    }
    result += abs(arr[order[n - 1]].first - si) + abs(arr[order[n - 1]].second - sj);
    return result;
}

int dfs(int current, int cost) {
    if (current >= n) {
        cost = min(cost, calc());
        return cost;
    }

    for (int i = 0; i < n; ++i) {
        if (visited[i]) continue;
        visited[i] = true;
        order[current] = i;
        cost = dfs(current + 1, cost);
        visited[i] = false;
    }
    return cost;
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
    for (int cutc = 0; cutc < tc; ++cutc) {
        int sizei, sizej;
        cin >> sizei >> sizej;

        cin >> si >> sj;
        cin >> n;
        arr = vector<pair<int, int>>(n);
        order = vector<int>(n);
        visited = vector<bool>(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i].first >> arr[i].second;
        }

        int result = dfs(0, INF);
        cout << "The shortest path has length " << result << "\n";
    }

    return 0;
}
