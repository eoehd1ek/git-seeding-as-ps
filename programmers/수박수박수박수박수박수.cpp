#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string solution(int n) {
    string str = "수박";
    string result;
    for (int i = 0; i < n; ++i) {
        if (i % 2 == 0) {
            result += "수";
        } else {
            result += "박";
        }
    }
    return result;
}
