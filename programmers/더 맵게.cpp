#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> scoville, int K) {
    priority_queue<ll, vector<ll>, greater<ll>> q(scoville.begin(), scoville.end());

    int result = 0;
    while (q.size() >= 2 && q.top() < K) {
        ll first = q.top();
        q.pop();
        ll second = q.top();
        q.pop();
        ll next = first + second * 2;
        q.push(next);
        result += 1;
    }

    if (q.top() < K) {
        return -1;
    }
    return result;
}
