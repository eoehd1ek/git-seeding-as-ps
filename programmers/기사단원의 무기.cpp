#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> get_divisor(int n) {
    vector<int> result;
    for (int i = 1; i * i <= n; ++i) {
        if (n % i == 0) {
            result.push_back(i);
            if (n / i != i) {
                result.push_back(n / i);
            }
        }
    }
    return result;
}

int get_power(int current_number, int limit, int power) {
    vector<int> divisor = get_divisor(current_number);
    int cnt = divisor.size();
    if (cnt > limit) {
        return power;
    }
    return cnt;
}

int solution(int number, int limit, int power) {
    int result = 0;
    for (int i = 1; i <= number; ++i) {
        result += get_power(i, limit, power);
    }
    return result;
}
