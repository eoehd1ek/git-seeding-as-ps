#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<bool> is_prime;
vector<int> arr;
set<int> result;

void dfs(int start_i, int sum, int depth) {
    if (depth == m) {
        if (!is_prime[sum]) return;
        result.insert(sum);
        return;
    }

    for (int i = start_i; i < n; ++i) {
        dfs(i + 1, sum + arr[i], depth + 1);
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

    const int LIMIT = 10000;
    is_prime.resize(LIMIT + 1, true);
    is_prime[0] = false;
    is_prime[1] = false;
    for (int i = 2; i * i <= LIMIT; ++i) {
        if (!is_prime[i]) continue;

        for (int j = i + i; j <= LIMIT; j += i) {
            is_prime[j] = false;
        }
    }

    cin >> n >> m;
    arr.resize(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    dfs(0, 0, 0);
    if (result.empty()) {
        cout << -1;
    }
    for (int i : result) {
        cout << i << " ";
    }

    cout << "\n";

    return 0;
}
