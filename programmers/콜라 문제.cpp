#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int a, int b, int n) {
    int result = 0;
    int left_bottle = n;
    while (true) {
        int add = (left_bottle / a) * b;
        result += add;
        left_bottle = (left_bottle % a) + add;
        if (add <= 0) break;
    }
    return result;
}
