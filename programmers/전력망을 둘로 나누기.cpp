#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int n, vector<vector<int>> wires) {
    int result = INF;
    // i : 미사용하는 전선
    for (int i = 0; i < wires.size(); ++i) {
        queue<int> q;
        vector<bool> visited(n + 1);

        q.push(1);
        visited[1] = true;
        int cnt = 1;
        while (!q.empty()) {
            int current = q.front();
            q.pop();

            for (int j = 0; j < wires.size(); ++j) {
                if (i == j) continue;

                if (wires[j][0] == current && !visited[wires[j][1]]) {
                    q.push(wires[j][1]);
                    visited[wires[j][1]] = true;
                    cnt++;
                } else if (wires[j][1] == current && !visited[wires[j][0]]) {
                    q.push(wires[j][0]);
                    visited[wires[j][0]] = true;
                    cnt++;
                }
            }
        }

        int candidate = abs(cnt - (n - cnt));
        result = min(result, candidate);
    }
    return result;
}
