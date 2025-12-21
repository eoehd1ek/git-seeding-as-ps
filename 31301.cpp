#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int rank, t, s;
};

bool compare(const Node& a, const Node& b) {
    return a.rank < b.rank;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, k, c;
    cin >> n >> k >> c;

    vector<Node> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].t >> arr[i].s;
        arr[i].rank = i;
    }

    // 학교 제한 순회
    vector<bool> visited(n);
    vector<int> school(n + 1);
    vector<Node> result;
    for (int i = 0; i < n; ++i) {
        if (result.size() >= k) break;
        if (school[arr[i].s] >= c) continue;

        result.push_back(arr[i]);
        school[arr[i].s] += 1;
        visited[i] = true;
    }

    // 무제한 순회
    for (int i = 0; i < n; ++i) {
        if (result.size() >= k) break;
        if (visited[i]) continue;

        result.push_back(arr[i]);
        school[arr[i].s] += 1;
        visited[i] = true;
    }

    sort(result.begin(), result.end(), compare);
    for (const Node& node : result) {
        cout << node.t << "\n";
    }

    return 0;
}
