#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int k, vector<int> tangerine) {
    map<int, int> mp;
    for (int i : tangerine) {
        mp[i] += 1;
    }

    vector<pair<int, int>> arr;
    arr.reserve(mp.size());
    for (const pair<int, int>& p : mp) {
        arr.push_back({p.second, p.first});
    }
    sort(arr.begin(), arr.end());

    int cnt = 0;
    int reducible = 0;
    const int deletable = tangerine.size() - k;
    for (const pair<int, int>& p : arr) {
        if (cnt + p.first > deletable) break;

        cnt += p.first;
        reducible += 1;
    }

    int result = arr.size() - reducible;
    return result;
}
