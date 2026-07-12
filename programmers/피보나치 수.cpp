#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    ll first = 0;
    ll second = 1;
    const ll MOD = 1234567;
    for (int i = 2; i <= n; ++i) {
        ll third = (first + second) % MOD;
        first = second;
        second = third;
    }
    return second;
}
