#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int n, int a, int b) {
    int result = 0;
    for (int i = 1; i <= n; i *= 2) {
        int first = (a - 1) / i;
        int second = (b - 1) / i;

        if (first == second) {
            return result;
        }
        result += 1;
    }
    return -1;
}
