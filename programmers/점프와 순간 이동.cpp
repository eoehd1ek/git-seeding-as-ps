#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int n) {
    int result = 0;
    for (int i = 0; i < 32; ++i) {
        if (n & (1 << i)) {
            result += 1;
        }
    }
    return result;
}
