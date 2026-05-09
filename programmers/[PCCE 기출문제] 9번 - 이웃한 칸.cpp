#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

int solution(vector<vector<string>> board, int h, int w) {
    int total_height = board.size();
    int total_width = board[0].size();
    const string target = board[h][w];

    int result = 0;
    for (const pair<int, int>& p : xy) {
        int next_i = h + p.first;
        int next_j = w + p.second;

        if (next_i < 0 || next_i >= total_height || next_j < 0 || next_j >= total_width) {
            continue;
        }

        if (board[next_i][next_j] == target) {
            result += 1;
        }
    }
    return result;
}
