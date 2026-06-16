#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool solution(string s) {
    if (s.size() != 4 && s.size() != 6) return false;

    for (char c : s) {
        if (!isdigit(c)) return false;
    }
    return true;
}
