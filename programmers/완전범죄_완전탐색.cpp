#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Key {
    int depth, a, b;
    bool operator<(const Key& other) const {
        if (depth != other.depth) return depth < other.depth;
        if (a != other.a) return a < other.a;
        return b < other.b;
    }
};

int result = INF;
set<Key> s;
vector<vector<int>> cost;
int a_limit, b_limit;

void dfs(int depth, int a, int b) {
    Key key = {depth, a, b};
    if (s.find(key) != s.end()) return;
    s.insert(key);

    if (a >= a_limit || b >= b_limit) {
        return;
    }

    if (depth == cost.size()) {
        result = min(result, a);
        return;
    }

    dfs(depth + 1, a + cost[depth][0], b);
    dfs(depth + 1, a, b + cost[depth][1]);
}

int solution(vector<vector<int>> info, int n, int m) {
    cost = info;
    a_limit = n;
    b_limit = m;
    dfs(0, 0, 0);
    if (result == INF) {
        return -1;
    }
    return result;
}
