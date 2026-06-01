#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<int> arr = {1, 3, 2, 1};

bool is_able(deque<int>& q) {
    if(q.size() <arr.size()) return false;

    for (int i = 0; i < arr.size(); ++i) {
        if(q[q.size() - i - 1] != arr[i]) {
            return false;
        }
    }
    return true;
}

int solution(vector<int> ingredient) {
    deque<int> q;
    int result = 0;
    for (int i : ingredient) {
        q.push_back(i);
        if(is_able(q)) {
            result += 1;
            for (int j = 0; j < arr.size(); ++ j) {
                q.pop_back();
            }
        }
    }
    return result;
}
