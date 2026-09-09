#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int n, int k, vector<int> enemy) {
    priority_queue<int, vector<int>, less<int>> q;

    // 넣을 수 있으면 넣는다.
    // 넣을 수 없으면 무적권 소모 후 넣고 뺀다.
    // 넣을 수 없고 무적권이 없으면 종료한다.
    int result = 0;
    int cnt = 0;
    for (int i : enemy) {
        if (cnt + i <= n) {
            cnt += i;
            q.push(i);
            result += 1;
            continue;
        }

        if (k > 0) {
            cnt += i;
            q.push(i);
            result += 1;
            k -= 1;
            cnt -= q.top();
            q.pop();
            continue;
        }
        break;
    }
    return result;
}
