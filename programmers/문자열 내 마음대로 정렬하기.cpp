#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int cmp_idx;

bool compare(const string& a, const string& b) {
    if (a[cmp_idx] == b[cmp_idx]) {
        return a < b;
    }
    return a[cmp_idx] < b[cmp_idx];
}

vector<string> solution(vector<string> strings, int n) {
    cmp_idx = n;
    sort(strings.begin(), strings.end(), compare);
    return strings;
}
