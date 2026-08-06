#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> arr;
vector<bool> visited;
int result = 0;

void dfs(int cost, int depth) {
    result = max(result, depth);

    for (int i = 0; i < arr.size(); ++i) {
        if (visited[i]) continue;
        if (cost < arr[i][0]) continue;

        visited[i] = true;
        int next_cost = cost - arr[i][1];
        dfs(next_cost, depth + 1);
        visited[i] = false;
    }
}

int solution(int k, vector<vector<int>> dungeons) {
    arr = dungeons;
    visited = vector<bool>(arr.size());

    dfs(k, 0);

    return result;
}
