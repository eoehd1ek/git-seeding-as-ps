#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool compare(const pair<int, int>& a, const pair<int, int>& b) {
    if (a.second != b.second) {
        return a.second > b.second;
    }
    return a.first < b.first;
}

int solution(vector<int> nums) {
    map<int, int> mp;
    for (int i : nums) {
        mp[i] += 1;
    }

    vector<pair<int, int>> arr(mp.begin(), mp.end());
    sort(arr.begin(), arr.end(), compare);

    set<int> result;
    for (int i = 0; i < nums.size() / 2; ++i) {
        int idx = i % arr.size();
        result.insert(arr[idx].first);
    }
    return result.size();
}
