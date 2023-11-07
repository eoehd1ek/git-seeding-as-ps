#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int a, b, depth;
};

int bfs(int a, int b) {
    vector<vector<int>> arr(1000, vector<int>(1000, INF));
    queue<Node> q;
    q.push({a, b, 0});
    int high = INF;
    while (!q.empty()) {
        auto [a, b, depth] = q.front();
        q.pop();
        depth += 1;
        if (depth >= high) continue;

        int first_a = a * 2;
        int first_b = b + 3;
        if (first_a < 1000 && first_b < 1000 && depth < arr[first_a][first_b]) {
            if (first_a == first_b) high = min(high, depth);
            arr[first_a][first_b] = depth;
            q.push({first_a, first_b, depth});
        }

        int second_a = a + 1;
        if (second_a < 1000 && depth < arr[second_a][b]) {
            if (second_a == b) high = min(high, depth);
            arr[second_a][b] = depth;
            q.push({second_a, b, depth});
        }
    }
    return high;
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
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        int result = bfs(a, b);
        cout << result << "\n";
    }

    return 0;
}
