#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> a, vector<int> b) {
    int result = 0;
    for (int i = 0; i < a.size(); ++i) {
        int add = a[i] * b[i];
        result += add;
    }
    return result;
}
