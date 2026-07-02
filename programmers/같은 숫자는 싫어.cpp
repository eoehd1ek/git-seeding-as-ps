#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(vector<int> arr) {
    vector<int> result;
    int prev = -1;
    for (int i : arr) {
        if (i == prev) continue;

        result.push_back(i);
        prev = i;
    }
    return result;
}
