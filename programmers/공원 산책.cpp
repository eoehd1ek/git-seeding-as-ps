#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(vector<string> park, vector<string> routes) {
    map<char, pair<int, int>> dir;
    dir['N'] = {-1, 0};
    dir['S'] = {1, 0};
    dir['W'] = {0, -1};
    dir['E'] = {0, 1};

    const int height = park.size();
    const int width = park[0].size();

    int current_i = 0;
    int current_j = 0;
    for (int i = 0; i < park.size(); i++) {
        for (int j = 0; j < park[i].size(); j++) {
            if (park[i][j] == 'S') {
                current_i = i;
                current_j = j;
                break;
            }
        }
    }

    for (const string& s : routes) {
        char direction_command = s[0];
        int cnt = s[2] - '0';
        pair<int, int> p = dir[direction_command];

        bool able = true;
        for (int k = 1; k <= cnt; ++k) {
            int next_i = current_i + p.first * k;
            int next_j = current_j + p.second * k;

            if (next_i < 0 || next_i >= height || next_j < 0 || next_j >= width || park[next_i][next_j] == 'X') {
                able = false;
                break;
            }
        }

        if (able) {
            current_i += p.first * cnt;
            current_j += p.second * cnt;
        }
    }
    return vector<int>{current_i, current_j};
}
