#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(string s) {
    bool is_minus = s.front() == '-';

    ll result = 0;
    for (char c : s) {
        if (isdigit(c)) {
            result = result * 10 + (c - '0');
        }
    }

    if (is_minus) {
        result *= -1;
    }
    return result;
}
