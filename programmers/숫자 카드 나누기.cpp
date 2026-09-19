#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}

vector<int> get_divisors(int n) {
    vector<int> result;
    for (int i = 1; i * i <= n; ++i) {
        if (n % i == 0) {
            result.push_back(i);
            if (i != n / i) {
                result.push_back(n / i);
            }
        }
    }

    sort(result.begin(), result.end());
    return result;
}

int solution(vector<int> arrayA, vector<int> arrayB) {
    int gcd_a = arrayA.front();
    for (int i : arrayA) {
        gcd_a = gcd(gcd_a, i);
    }

    vector<int> divisors_a = get_divisors(gcd_a);
    int candidate_a = 0;

    for (int divisor : divisors_a) {
        bool able = true;
        for (int b : arrayB) {
            if (b % divisor == 0) {
                able = false;
                break;
            }
        }

        if (able) {
            candidate_a = max(candidate_a, divisor);
        }
    }

    int b_gcd = arrayB.front();
    for (int i : arrayB) {
        b_gcd = gcd(b_gcd, i);
    }

    vector<int> divisors_b = get_divisors(b_gcd);
    int candidate_b = 0;

    for (int divisor : divisors_b) {
        bool able = true;
        for (int a : arrayA) {
            if (a % divisor == 0) {
                able = false;
                break;
            }
        }

        if (able) {
            candidate_b = max(candidate_b, divisor);
        }
    }

    return max(candidate_a, candidate_b);
}
