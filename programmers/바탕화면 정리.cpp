#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(vector<string> wallpaper) {
    int min_i = INF;
    int min_j = INF;
    int max_i = 0;
    int max_j = 0;

    for (int i = 0; i < wallpaper.size(); ++i) {
        for (int j = 0; j < wallpaper[i].size(); ++j) {
            if (wallpaper[i][j] == '#') {
                min_i = min(min_i, i);
                min_j = min(min_j, j);
                max_i = max(max_i, i);
                max_j = max(max_j, j);
            }
        }
    }

    return {min_i, min_j, max_i + 1, max_j + 1};
}
