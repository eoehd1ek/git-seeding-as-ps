#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string solution(string s) {
    string result;
    int cnt = 0;
    for (char c : s) {
        if (c == ' ') {
            result += c;
            cnt = 0;
        } else {
            if (cnt % 2 == 0) {
                result += toupper(c);
            } else {
                result += tolower(c);
            }
            cnt += 1;
        }
    }
    return result;
}
