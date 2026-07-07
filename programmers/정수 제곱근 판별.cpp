#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll solution(ll n) {
    for (ll i = 1; i * i <= n; ++i) {
        if (i * i == n) {
            return (i + 1) * (i + 1);
        }
    }
    return -1ll;
}
