#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int a, b, c, d;
};

struct compare {
    bool operator()(const Node& l, const Node& r) const {
        if (l.a != r.a) return l.a < r.a;
        if (l.b != r.b) return l.b < r.b;
        if (l.c != r.c) return l.c < r.c;
        return l.d < r.d;
    }
};

bool able(int x, int y) {
    if (x < -5 || x > 5 || y < -5 || y > 5) return false;
    return true;
}

int solution(string dirs) {
    map<char, pair<int, int>> mp = {
        {'U', {0, 1}},
        {'D', {0, -1}},
        {'L', {-1, 0}},
        {'R', {1, 0}}};

    set<Node, compare> visited;
    int result = 0;
    int x = 0;
    int y = 0;
    for (const char c : dirs) {
        int nx = x + mp[c].first;
        int ny = y + mp[c].second;

        if (!able(nx, ny)) continue;

        if (visited.find({x, y, nx, ny}) == visited.end() && visited.find({nx, ny, x, y}) == visited.end()) {
            result += 1;
            visited.insert({x, y, nx, ny});
            visited.insert({nx, ny, x, y});
        }

        x = nx;
        y = ny;
    }

    return result;
}
