#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<pair<ll, ll>> arr;
vector<int> parent;
vector<int> level;

void init(int n) {
    arr = vector<pair<ll, ll>>(n + 1);
    parent = vector<int>(n + 1);
    level = vector<int>(n + 1);

    for (int i = 1; i <= n; i++) {
        parent[i] = i;
        level[i] = 1;
    }
}

int find(int u) {
    if (parent[u] == u) return u;
    return parent[u] = find(parent[u]);
}

bool merge(int a, int b) {
    a = find(a);
    b = find(b);

    if (a == b) {
        return false;
    }

    if (level[a] < level[b]) swap(a, b);
    parent[b] = a;
    level[a] += level[b];
    return true;
}

inline ll get_pow_distance(const pair<ll, ll>& p1, const pair<ll, ll>& p2) {
    return (p1.first - p2.first) * (p1.first - p2.first) +
           (p1.second - p2.second) * (p1.second - p2.second);
}

bool is_line_on_dot(const pair<int, int>& a, const pair<int, int>& b,
                    const pair<int, int>& c) {
    int op = a.first * b.second + b.first * c.second + c.first * a.second;
    op -= a.second * b.first + b.second * c.first + c.second * a.first;
    // 세 점이 수평인 경우
    if (op == 0) {
        // a, c 사이에 b가 있는 경우
        if ((a.first < b.first && b.first < c.first) ||
            (a.first > b.first && b.first > c.first)) {
            if ((a.second < b.second && b.second < c.second) ||
                (a.second > b.second && b.second > c.second)) {
                return true;
            }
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


    int n, m;
    cin >> n >> m;

    init(n);
    for (int i = 1; i <= n; i++) {
        cin >> arr[i].first >> arr[i].second;
    }

    // 이미 이어져 있는 노드 입력
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        merge(a, b);
    }

    vector<pair<ll, pair<int, int>>> dis;
    for (int i = 1; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            // 삽입전 중간 도시가 있는지 확인
            bool is_able = true;

            for (int k = 1; k <= n; k++) {
                if (k == i || k == j) continue;

                if (is_line_on_dot(arr[i], arr[k], arr[j])) {
                    is_able = false;
                    break;
                }
            }
            if (is_able) {
                dis.push_back({get_pow_distance(arr[i], arr[j]), {i, j}});
            }
        }
    }
    sort(dis.rbegin(), dis.rend());

    ll result = 0;
    for (int i = 0; i < dis.size(); i++) {
        int a = dis[i].second.first;
        int b = dis[i].second.second;
        ll cost = dis[i].first;

        if (merge(a, b)) {
            result += cost;
        }
    }
    cout << result << "\n";

    return 0;
}
