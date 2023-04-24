#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 10001;
vector<pair<int, int>> arr(LIMIT);
vector<int> parent(LIMIT);
vector<vector<int>> level(LIMIT);

int find_parent(int i) {
    if (parent[i] == 0) return i;
    return find_parent(parent[i]);
}

void level_inorder(int n, int depth, int& cnt) {
    if (arr[n].first != -1 && arr[n].first != 0) {
        level_inorder(arr[n].first, depth + 1, cnt);
    }
    level[depth].emplace_back(cnt);
    cnt += 1;
    if (arr[n].second != -1 && arr[n].second != 0) {
        level_inorder(arr[n].second, depth + 1, cnt);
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

    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        int a, b, c;
        cin >> a >> b >> c;
        arr[a].first = b;
        arr[a].second = c;
        if (b != -1) {
            parent[b] = a;
        }
        if (c != -1) {
            parent[c] = a;
        }
    }
    int root = find_parent(1);
    int cnt = 1;
    level_inorder(root, 1, cnt);

    int result_level = 0;
    int result_width = 0;
    for (int i = 1; i < LIMIT; ++i) {
        if (level[i].empty()) break;

        sort(level[i].begin(), level[i].end());
        int current_width = level[i].back() - level[i].front() + 1;
        if (current_width > result_width) {
            result_level = i;
            result_width = current_width;
        }
    }
    cout << result_level << " " << result_width << "\n";

    return 0;
}