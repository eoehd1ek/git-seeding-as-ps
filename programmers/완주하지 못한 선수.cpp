#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string solution(vector<string> participant, vector<string> completion) {
    map<string, int> mp;
    for (const string& s : participant) {
        mp[s] += 1;
    }

    for (const string& s : completion) {
        mp[s] += 1;
    }

    for (const auto& it : mp) {
        if (it.second % 2 == 1) {
            return it.first;
        }
    }
    return "-1";
}
