#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool compare(const pair<int, int>& a, const pair<int, int>& b) {
    if (a.second != b.second) {
        return a.second < b.second;
    }
    return a.first < b.first;
}

int solution(vector<vector<int>> routes) {
    vector<pair<int, int>> arr;
    for (const vector<int>& route : routes) {
        arr.push_back({route[0], route[1]});
    }

    sort(arr.begin(), arr.end(), compare);

    int result = 0;
    int last = -30001;
    for (const pair<int, int>& p : arr) {
        if (last < p.first) {
            last = p.second;
            result += 1;
        }
    }
    return result;
}
