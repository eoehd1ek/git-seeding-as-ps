#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool solution(string s) {
    int cnt = 0;
    for (char c : s) {
        if (c == '(')
            cnt += 1;
        else {
            if (cnt <= 0) return false;
            cnt -= 1;
        }
    }

    if (cnt == 0) return true;
    return false;
}
