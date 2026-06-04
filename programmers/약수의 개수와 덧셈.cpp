#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_divisor_count(int n) {
    int result = 0;
    for (int i = 1; i * i <= n; ++i) {
        if (n % i == 0) {
            result += 1;
            if (n / i != i) {
                result += 1;
            }
        }
    }
    return result;
}

int solution(int left, int right) {
    int result = 0;
    for (int i = left; i <= right; ++i) {
        int cnt = get_divisor_count(i);
        if (cnt % 2 == 0) {
            result += i;
        } else {
            result -= i;
        }
    }
    return result;
}
