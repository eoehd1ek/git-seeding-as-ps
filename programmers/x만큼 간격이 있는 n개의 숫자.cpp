#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<long long> solution(int x, int n) {
    vector<ll> result;
    ll add = x;
    for (int i = 0; i < n; ++i) {
        result.push_back(add);
        add += x;
    }
    return result;
}
