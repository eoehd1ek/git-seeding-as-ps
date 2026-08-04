#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int n) {
    vector<bool> is_prime(n + 1, true);
    for (int i = 2; i * i <= n; ++i) {
        if (!is_prime[i]) {
            continue;
        }

        for (int j = i + i; j <= n; j += i) {
            is_prime[j] = false;
        }
    }

    int result = 0;
    for (int i = 2; i <= n; ++i) {
        result += is_prime[i];
    }
    return result;
}
