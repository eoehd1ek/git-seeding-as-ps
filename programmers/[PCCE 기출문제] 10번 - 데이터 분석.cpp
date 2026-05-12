#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> solution(vector<vector<int>> data, string ext, int val_ext, string sort_by) {
    map<string, int> mp;
    mp["code"] = 0;
    mp["date"] = 1;
    mp["maximum"] = 2;
    mp["remain"] = 3;

    int target = mp[ext];

    vector<vector<int>> filtered;
    for (const vector<int>& row : data) {
        if (row[target] <= val_ext) {
            filtered.push_back(row);
        }
    }

    int sort_target = mp[sort_by];
    sort(filtered.begin(), filtered.end(), [&](const vector<int>& a, const vector<int>& b) {
        return a[sort_target] < b[sort_target];
    });

    return filtered;
}
