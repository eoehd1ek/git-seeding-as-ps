#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int size;
    int h, w;
    bool operator<(const Node& o) const {
        if (size != o.size) {
            return size < o.size;
        }
        if (h != o.h) {
            return h < o.h;
        }
        return w < o.w;
    }
};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int n = 150;
    vector<Node> arr;
    for (int i = 1; i <= n; ++i) {
        for (int j = i + 1; j <= n; ++j) {
            arr.push_back({i * i + j * j, i, j});
        }
    }
    sort(arr.begin(), arr.end());

    while (true) {
        int a, b;
        cin >> a >> b;
        if (a == 0 && b == 0) break;

        Node target = {a * a + b * b, a, b};
        auto it = lower_bound(arr.begin(), arr.end(), target);
        Node result = *(it + 1);
        cout << result.h << " " << result.w << "\n";
    }

    return 0;
}