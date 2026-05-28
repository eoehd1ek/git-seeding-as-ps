#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string solution(string X, string Y) {
    vector<int> first(129);
    for (char c : X) {
        first[c] += 1;
    }
    vector<int> second(129);
    for (char c : Y) {
        second[c] += 1;
    }

    string result;
    for (int i = '0'; i <= '9'; ++i) {
        int cnt = min(first[i], second[i]);
        result += string(cnt, i);
    }

    if (result.empty()) {
        return "-1";
    }

    sort(result.rbegin(), result.rend());
    int substr_index = 0;
    for (int i = 0; i < result.size() - 1; ++i) {
        if (result[i] != '0') break;
        substr_index = i + 1;
    }
    result = result.substr(substr_index);
    return result;
}
