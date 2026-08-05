#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(string s) {
    int result = 0;
    char current;
    int own = 0;
    int other = 0;
    for (char c : s) {
        if (own == 0) {
            own = 1;
            current = c;
            continue;
        }

        if (c == current) {
            own += 1;
        } else {
            other += 1;
        }

        if (own == other) {
            result += 1;
            own = 0;
            other = 0;
            continue;
        }
    }
    if (own > 0) {
        result += 1;
    }
    return result;
}
