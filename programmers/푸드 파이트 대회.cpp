#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string solution(vector<int> food) {
    deque<char> q;
    q.push_back('0');
    for (int i = food.size() - 1; i >= 1; --i) {
        int cnt = food[i] / 2;
        char add = '0' + i;
        for (int j = 0; j < cnt; ++j) {
            q.push_front(add);
            q.push_back(add);
        }
    }
    string result(q.begin(), q.end());
    return result;
}
