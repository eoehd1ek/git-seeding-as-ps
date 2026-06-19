#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> solution(long long n) {
    vector<int> result;
    while (n > 0) {
        ll mod = n % 10;
        result.push_back(mod);
        n /= 10;
    }
    return result;
}
