#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int n) {
    string triple;
    while (n > 0) {
        int mod = n % 3;
        triple += (mod + '0');
        n /= 3;
    }

    reverse(triple.begin(), triple.end());

    int result = 0;
    for (int i = 0; i < triple.size(); ++i) {
        int digit = triple[i] - '0';
        result += digit * pow(3, i);
    }
    return result;
}
