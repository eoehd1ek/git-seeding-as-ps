#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<string> days = {"SUN", "MON", "TUE", "WED", "THU", "FRI", "SAT"};
vector<int> days_num = {31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

string solution(int a, int b) {
    // 1월 1일 금요일 시작
    int total_days = 5;

    for (int i = 0; i < a - 1; ++i) {
        total_days += days_num[i];
    }

    total_days += b - 1;
    total_days %= 7;

    string result = days[total_days];
    return result;
}
