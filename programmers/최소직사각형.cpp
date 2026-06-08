#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<vector<int>> sizes) {
    pair<int, int> candidate = {0, 0};
    for (const vector<int>& size : sizes) {
        int a = size[0];
        int b = size[1];
        if (a > b) {
            swap(a, b);
        }
        candidate.first = max(candidate.first, a);
        candidate.second = max(candidate.second, b);
    }
    int result = candidate.first * candidate.second;
    return result;
}
