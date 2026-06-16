 #define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll lcm(ll a, ll b) {
    return a / gcd(a, b) * b;
}

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

vector<int> solution(int n, int m) {
    return {gcd(n, m), lcm(n, m)};
}
