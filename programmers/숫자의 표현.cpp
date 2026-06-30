#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int n) {
    int result = 0;
    int l = 1;
    int r = 2;
    int sum = 1;
    while (l <= n) {
        if (sum == n) {
            result += 1;
            sum -= l;
            l += 1;
        } else if (sum < n) {
            sum += r;
            r += 1;
        } else if (sum > n) {
            sum -= l;
            l += 1;
        }
    }
    return result;
}
