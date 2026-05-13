#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(vector<string> name, vector<int> yearning, vector<vector<string>> photo) {
    map<string, int> mp;
    for (int i = 0; i < name.size(); ++i) {
        const string& target = name[i];
        const int value = yearning[i];
        mp[target] = value;
    }

    vector<int> result;
    for (const vector<string>& line : photo) {
        int y_value = 0;
        for (const string& s : line) {
            y_value += mp[s];
        }
        result.push_back(y_value);
    }
    return result;
}
