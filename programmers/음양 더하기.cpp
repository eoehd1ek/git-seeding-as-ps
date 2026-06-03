#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> absolutes, vector<bool> signs) {
    int result = 0;
    for (int i = 0; i < absolutes.size(); ++i) {
        if (signs[i]) {
            result += absolutes[i];
        } else {
            result -= absolutes[i];
        }
    }
    return result;
}
