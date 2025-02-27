#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int first, second, third;
};

vector<int> parent = vector<int>(3001);
vector<int> level = vector<int>(3001);

void init(int n) {
    for (int i = 1; i <= n; ++i) {
        parent[i] = i;
        level[i] = 1;
    }
}

int find(int a) {
    if (a == parent[a]) return a;
    return parent[a] = find(parent[a]);
}

bool merge(int a, int b) {
    a = find(a);
    b = find(b);
    if (a == b) return false;

    if (level[a] < level[b]) swap(a, b);
    parent[b] = a;
    level[a] += level[b];
    return true;
}

bool able(const Node& a, const Node& b) {
    const ll distance = (a.first - b.first) * (a.first - b.first) + (a.second - b.second) * (a.second - b.second);
    return distance <= (a.third + b.third) * (a.third + b.third);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        init(n);

        vector<Node> arr(n + 1);
        for (int i = 1; i <= n; ++i) {
            cin >> arr[i].first >> arr[i].second >> arr[i].third;
        }
        for (int i = 1; i <= n; ++i) {
            for (int j = i + 1; j <= n; ++j) {
                if (!able(arr[i], arr[j])) continue;
                merge(i, j);
            }
        }

        set<int> result;
        for (int i = 1; i <= n; ++i) {
            result.insert(find(i));
        }
        cout << result.size() << "\n";
    }

    return 0;
}