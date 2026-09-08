#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> pos(129);

int calc_distance(char start, char end) {
    return abs(pos[start].first - pos[end].first) + abs(pos[start].second - pos[end].second);
}

string solution(vector<int> numbers, string hand) {
    pos['1'] = {0, 0};
    pos['2'] = {0, 1};
    pos['3'] = {0, 2};
    pos['4'] = {1, 0};
    pos['5'] = {1, 1};
    pos['6'] = {1, 2};
    pos['7'] = {2, 0};
    pos['8'] = {2, 1};
    pos['9'] = {2, 2};
    pos['*'] = {3, 0};
    pos['0'] = {3, 1};
    pos['#'] = {3, 2};

    char left = '*';
    char right = '#';
    string result;
    for (int i : numbers) {
        if (i == 1 || i == 4 || i == 7) {
            result += 'L';
            left = i + '0';
            continue;
        }

        if (i == 3 || i == 6 || i == 9) {
            result += 'R';
            right = i + '0';
            continue;
        }

        int left_dist = calc_distance(left, i + '0');
        int right_dist = calc_distance(right, i + '0');
        if (left_dist == right_dist) {
            if (hand == "left") {
                result += 'L';
                left = i + '0';
            } else {
                result += 'R';
                right = i + '0';
            }
            continue;
        }

        if (left_dist < right_dist) {
            result += 'L';
            left = i + '0';
        } else {
            result += 'R';
            right = i + '0';
        }
    }
    return result;
}
