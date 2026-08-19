#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(int bridge_length, int weight, vector<int> truck_weights) {
    ll time = 0;
    ll current = 0;
    queue<pair<ll, ll>> q;
    for (int i : truck_weights) {
        while (!q.empty() && current + i > weight) {
            time = max(time, q.front().first + bridge_length);
            current -= q.front().second;
            q.pop();
        }

        q.push({time, i});
        time += 1;
        current += i;
    }

    while (!q.empty()) {
        time = max(time, q.front().first + bridge_length);
        current -= q.front().second;
        q.pop();
    }
    return time + 1;
}
