#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int n) {
    int r = sqrt(n);
    if( r * r == n ) {
        return 1;
    }
    else {
        return 2;
    }
}
