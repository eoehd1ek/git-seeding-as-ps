#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

map<string, int> mp;

void make(const string& original, const string pick, int depth) {
    if (depth == original.size()) {
        mp[pick] += 1;
        return;
    }

    make(original, pick, depth + 1);

    string next = pick + string(1, original[depth]);
    make(original, next, depth + 1);
}

vector<string> solution(vector<string> orders, vector<int> course) {
    for (const string& s : orders) {
        string sorted_s = s;
        sort(sorted_s.begin(), sorted_s.end());

        make(sorted_s, "", 0);
    }

    vector<vector<string>> candidate(11);
    vector<int> picked_cnt(11);
    for (const auto& it : mp) {
        const int idx = it.first.size();
        if (picked_cnt[idx] < it.second) {
            picked_cnt[idx] = it.second;

            candidate[idx].clear();
            candidate[idx].push_back(it.first);
        } else if (picked_cnt[idx] == it.second) {
            candidate[idx].push_back(it.first);
        }
    }

    vector<string> result;
    for (int i : course) {
        if (picked_cnt[i] < 2) continue;

        result.insert(result.end(), candidate[i].begin(), candidate[i].end());
    }
    sort(result.begin(), result.end());
    return result;
}
