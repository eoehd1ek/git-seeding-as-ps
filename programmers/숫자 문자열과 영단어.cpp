#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(string s) {
    string token;
    map<string, int> mp = {
        {"zero", 0},
        {"one", 1},
        {"two", 2},
        {"three", 3},
        {"four", 4},
        {"five", 5},
        {"six", 6},
        {"seven", 7},
        {"eight", 8},
        {"nine", 9}};

    int result = 0;
    for (char c : s) {
        if(isdigit(c)) {
            result = result * 10 + (c - '0');
            continue;
        }

        token += c;
        if (mp.find(token) != mp.end()) {
            result = result * 10 + mp[token];
            token = "";
        }
    }

    return result;
}
