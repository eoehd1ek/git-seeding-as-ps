#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> mats, vector<vector<string>> park) {
    vector<int> widths;
    for (int width = 50; width >= 1; --width) {
        for (int i = 0; i < park.size(); ++i) {
            if (i + width > park.size()) {
                continue;
            }

            for (int j = 0; j < park[i].size(); ++j) {
                if (j + width > park[i].size()) {
                    continue;
                }

                bool is_able = true;
                for (int y = i; y < i + width; ++y) {
                    for (int x = j; x < j + width; ++x) {
                        if (park[y][x] != "-1") {
                            is_able = false;
                            break;
                        }
                    }
                    if (!is_able) {
                        break;
                    }
                }
                if (is_able) {
                    widths.push_back(width);
                }
            }
        }
    }

    sort(widths.rbegin(), widths.rend());
    sort(mats.rbegin(), mats.rend());
    for (int i : mats) {
        for (int j : widths) {
            if (i <= j) {
                return i;
            }
        }
    }
    return -1;
}
