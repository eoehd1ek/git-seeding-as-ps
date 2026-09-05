#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int x, int y, int n) {
    const int LIMIT = 1'000'001;
    vector<int> visited(LIMIT, INF);

    queue<pair<int, int>> q;
    q.push({x, 0});
    visited[x] = 0;

    while (!q.empty()) {
        auto [current, depth] = q.front();
        q.pop();

        if (current == y) {
            return depth;
        }

        const int next_depth = depth + 1;
        int first = current + n;
        if (first < LIMIT && visited[first] > next_depth) {
            visited[first] = next_depth;
            q.push({first, next_depth});
        }

        int second = current * 2;
        if (second < LIMIT && visited[second] > next_depth) {
            visited[second] = next_depth;
            q.push({second, next_depth});
        }
        int third = current * 3;
        if (third < LIMIT && visited[third] > next_depth) {
            visited[third] = next_depth;
            q.push({third, next_depth});
        }
    }

    return -1;
}
