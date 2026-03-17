#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n;
ll target;
vector<ll> result(10);

bool calc() {
    ll mul = 1;
    for (int i = 0; i < n; ++i) {
        mul *= result[i];
    }
    return target < mul;
}

bool dfs(int current) {
    if (current == n) {
        return calc();
    }

    for (int i = 1; i <= 9; ++i) {
        result[current] = i;
        if (dfs(current + 1)) {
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

    cin >> n;
    target = 1;
    for (int i = 0; i < n; ++i) {
        ll x;
        cin >> x;
        target *= x;
    }

    bool is_find = dfs(0);
    if (!is_find) {
        cout << -1 << "\n";
    } else {
        for (int i = 0; i < n; ++i) {
            cout << result[i] << " ";
        }
        cout << "\n";
    }

    return 0;
}
