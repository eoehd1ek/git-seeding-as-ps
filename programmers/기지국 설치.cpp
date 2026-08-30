#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int n, vector<int> stations, int w) {
    vector<int> block;

    int left_block = stations.front() - w - 1;
    if (left_block > 0) {
        block.push_back(left_block);
    }

    for (int i = 1; i < stations.size(); ++i) {
        int left_end = stations[i - 1] + w;
        int right_start = stations[i] - w;

        if (right_start - left_end - 1 > 0) {
            int middle_block = right_start - left_end - 1;
            block.push_back(middle_block);
        }
    }

    int right_block = n - (stations.back() + w);
    if (right_block > 0) {
        block.push_back(right_block);
    }

    int result = 0;
    for (int i : block) {
        int coverage = w * 2 + 1;
        int add = (i + coverage - 1) / coverage;
        result += add;
    }
    return result;
}
