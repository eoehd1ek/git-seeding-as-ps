#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    ll a, b, c;
};

int n;
vector<Node> arr;
vector<int> picked;
ll result;

bool able(int target, int depth) {
    Node& node = arr[target];
    for (int i = 0; i < depth; ++i) {
        Node& other = arr[picked[i]];
        ll diff_x = (node.a - other.a);
        ll diff_y = (node.b - other.b);
        ll distance = (diff_x * diff_x) + (diff_y * diff_y);
        if (distance <= (node.c + other.c) * (node.c + other.c)) {
            return false;
        }
    }
    return true;
}

void calc(int depth) {
    ll candidate = 0;
    for (int i = 0; i < depth; ++i) {
        Node& node = arr[picked[i]];
        candidate += node.c * node.c;
    }
    result = max(result, candidate);
}

void dfs(int current, int depth) {
    calc(depth);

    if (current == n) {
        return;
    }

    if (able(current, depth)) {
        picked[depth] = current;
        dfs(current + 1, depth + 1);
    }
    dfs(current + 1, depth);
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
    for (int cutc = 1; cutc <= tc; ++cutc) {
        result = 0;
        cin >> n;
        arr = vector<Node>(n);
        picked = vector<int>(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i].a >> arr[i].b >> arr[i].c;
        }

        dfs(0, 0);
        cout << result << "\n";
    }

    return 0;
}
