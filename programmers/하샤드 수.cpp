#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool solution(int x) {
    int sum = 0;
    int temp = x;
    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }
    return x % sum == 0;
}
