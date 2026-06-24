#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string solution(int num) {
    if (num % 2 == 0) {
        return "Even";
    }
    return "Odd";
}
