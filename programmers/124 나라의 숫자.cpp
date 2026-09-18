#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string solution(int n) {
    const string digit = "124";
    string result;
    while (n > 0) {
        n -= 1;
        result += digit[n % 3];
        n /= 3;
    }
    reverse(result.begin(), result.end());
    return result;
}
