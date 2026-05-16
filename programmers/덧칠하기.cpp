#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int n, int m, vector<int> section) {
    int current = 0;
    int result = 0;
    for(int i : section) {
        if (current > i) continue;

        current = i + m;
        result += 1;
    }
    return result;
}