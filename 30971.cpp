#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int a, b, c;
};

int n, k;
vector<Node> arr;
vector<bool> visited;
vector<int> pick;

int calc() {
    int sum = 0;
    int cost = 0;
    for (int i = 1; i < n; ++i) {
        int prev = pick[i - 1];
        int current = pick[i];
        sum += (arr[prev].a * arr[current].b);
        cost = max(cost, (arr[prev].c * arr[current].c));
    }
    if (cost > k) return -1;
    return sum;
}

int dfs(int current) {
    if (current == n) {
        return calc();
    }

    int result = -1;
    for (int i = 0; i < n; ++i) {
        if (visited[i]) continue;

        visited[i] = true;
        pick[current] = i;
        result = max(result, dfs(current + 1));
        visited[i] = false;
    }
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

    cin >> n >> k;
    arr = vector<Node>(n);
    visited = vector<bool>(n);
    pick = vector<int>(n);

    for (int i = 0; i < n; ++i) {
        cin >> arr[i].a;
    }
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].b;
    }
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].c;
    }

    int result = dfs(0);
    cout << result << "\n";

    return 0;
}
