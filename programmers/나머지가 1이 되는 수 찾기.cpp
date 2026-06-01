#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int n) {
    int result = n - 1;
    for (int i = 2; i < n; ++i) {
        if (n % i == 1) {
            result = i;
            break;
        }
    }
    return result;
}
