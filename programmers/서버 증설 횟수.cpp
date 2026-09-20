#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> players, int m, int k) {
    queue<int> q;

    int result = 0;
    for (int time = 0; time < players.size(); ++time) {
        while (!q.empty() && q.front() + k <= time) {
            q.pop();
        }

        int current_available = q.size() * m;
        int need_player = players[time] - current_available;
        if (need_player <= 0) {
            continue;
        }

        int need_block = need_player / m;
        for (int i = 0; i < need_block; ++i) {
            q.push(time);
            result += 1;
        }
    }

    return result;
}
