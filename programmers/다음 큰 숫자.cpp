#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int count_cnt(int n) {
    int result = 0;
    while (n > 0) {
        result += (n & 1);
        n >>= 1;
    }
    return result;
}

int solution(int n) {
    int cnt = count_cnt(n);
    for (int i = n + 1;; ++i) {
        if (cnt == count_cnt(i)) {
            return i;
        }
    }
}
