#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll solution(int price, int money, int count) {
    ll mul = count * (count + 1) / 2;
    ll need = price * mul;
    ll have = money;
    if (have >= need) return 0;
    return need - have;
}
