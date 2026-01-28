#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;

    vector<bool> visited(n + 1);
    visited[1] = true;
    vector<int> order(n + 1);
    for (int i = 1; i <= n; ++i) {
        order[i] = i;
    }

    int value = 1;
    int index = 1;
    while (true) {
        int next_index = (index + value);
        if (next_index > n) next_index -= n;

        int next_value = order[next_index];
        if (visited[next_value]) break;
        if (next_index == 1) break;

        value = next_value;
        index = next_index;
        visited[next_value] = true;
    }
    cout << value << "\n";

    return 0;
}
