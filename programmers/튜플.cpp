#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(string s) {
    map<int, int> mp;
    int token = 0;
    int sum = 0;
    int cnt = 0;
    for (int i = 1; i < s.size() - 1; ++i) {
        char c = s[i];

        if (c == '{') {
            sum = 0;
            cnt = 0;
        } else if (c == '}') {
            if (token != 0) {
                sum += token;
                token = 0;
                cnt += 1;
            }
            mp[cnt] = sum;
        } else if (c == ',') {
            if (token != 0) {
                sum += token;
                token = 0;
                cnt += 1;
            }
        } else if (isdigit(c)) {
            token = token * 10 + (c - '0');
        }
    }
    vector<int> result;
    for (const auto& it : mp) {
        if (it.first == 1) {
            result.push_back(it.second);
            continue;
        }

        int add = it.second - mp[it.first - 1];
        result.push_back(add);
    }
    return result;
}
