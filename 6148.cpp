#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<int> arr;

int result = INT_MAX;

void calc(int pick, int sum) {
    if (sum < m) return;
    int candidate = sum - m;
    result = min(result, candidate);
}

void dfs(int current, int pick, int sum) {
    if (current == n) {
        calc(pick, sum);
        return;
    }
    dfs(current + 1, pick + 1, sum + arr[current]);
    dfs(current + 1, pick, sum);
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
    arr = vector<int>(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    dfs(0, 0, 0);
    cout << result << "\n";

    return 0;
}
