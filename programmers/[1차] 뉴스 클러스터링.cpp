#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool able(const string& s) {
    if (s.size() != 2) return false;
    if (!isalpha(s[0]) || !isalpha(s[1])) return false;
    return true;
}

string lower(const string& s) {
    string result = s;
    transform(result.begin(), result.end(), result.begin(), ::tolower);
    return result;
}

int solution(string str1, string str2) {
    map<string, int> mp1;
    for (int i = 0; i < str1.size() - 1; ++i) {
        string sub = str1.substr(i, 2);
        if (!able(sub)) continue;

        sub = lower(sub);
        mp1[sub] += 1;
    }

    map<string, int> mp2;
    for (int i = 0; i < str2.size() - 1; ++i) {
        string sub = str2.substr(i, 2);
        if (!able(sub)) continue;

        sub = lower(sub);
        mp2[sub] += 1;
    }

    map<string, int> numerator;
    for (const auto& it : mp1) {
        int intersect = min(it.second, mp2[it.first]);
        numerator[it.first] = intersect;
    }

    map<string, int> denominator;
    for (const auto& it : mp1) {
        if (denominator.find(it.first) == denominator.end()) {
            denominator[it.first] = it.second;
        } else {
            denominator[it.first] = max(denominator[it.first], it.second);
        }
    }
    for (const auto& it : mp2) {
        if (denominator.find(it.first) == denominator.end()) {
            denominator[it.first] = it.second;
        } else {
            denominator[it.first] = max(denominator[it.first], it.second);
        }
    }

    const int MUL = 65536;
    int numerator_sum = 0;
    for (const auto& it : numerator) {
        numerator_sum += it.second;
    }

    int denominator_sum = 0;
    for (const auto& it : denominator) {
        denominator_sum += it.second;
    }

    if (denominator_sum == 0) return MUL;

    int result = numerator_sum * MUL / denominator_sum;
    return result;
}
