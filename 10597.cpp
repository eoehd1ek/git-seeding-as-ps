#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string s;
vector<bool> visited(300);
vector<int> arr(300);

bool able_check(int depth) {
    for (int i = 0; i < depth; ++i) {
        if (!visited[i + 1]) return false;
    }
    return true;
}

int dfs(int start_i, int depth) {
    if (start_i == s.size()) {
        bool able = able_check(depth);
        if (able) {
            return depth;
        }
        return 0;
    }

    for (int i = 1; i + start_i <= s.size() && i < 3; ++i) {
        int num = stoi(s.substr(start_i, i));
        if (visited[num]) continue;

        visited[num] = true;
        arr[depth] = num;
        int able_depth = dfs(start_i + i, depth + 1);
        if (able_depth > 0) return able_depth;
        visited[num] = false;
    }
    return 0;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> s;
    int depth = dfs(0, 0);
    for (int i = 0; i < depth; ++i) {
        cout << arr[i] << " ";
    }
    cout << "\n";

    return 0;
}