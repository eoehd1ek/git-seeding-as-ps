#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(int n, long long left, long long right) {
    vector<int> result(right - left + 1);
    for (ll i = left; i <= right; ++i) {
        ll row = i / n;
        ll col = i % n;
        result[i - left] = max(row, col) + 1;
    }
    return result;
}
