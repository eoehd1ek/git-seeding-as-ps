#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string solution(vector<string> cards1, vector<string> cards2, vector<string> goal) {
    deque<string> first(cards1.begin(), cards1.end());
    deque<string> second(cards2.begin(), cards2.end());

    string result = "Yes";
    for (const string& s : goal) {
        if (!first.empty() && first.front() == s) {
            first.pop_front();
        } else if (!second.empty() && second.front() == s) {
            second.pop_front();
        } else {
            result = "No";
            break;
        }
    }
    return result;
}
