#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int solution(vector<int> queue1, vector<int> queue2) {
    const ll first = accumulate(queue1.begin(), queue1.end(), 0LL);
    const ll second = accumulate(queue2.begin(), queue2.end(), 0LL);
    if (first == second) return 0;

    const ll sum = first + second;
    if (sum % 2 != 0) return -1;

    const ll goal = sum / 2;
    vector<ll> arr;
    arr.insert(arr.end(), queue1.begin(), queue1.end());
    arr.insert(arr.end(), queue2.begin(), queue2.end());

    int l = 0;
    int r = queue1.size();
    ll current = first;
    int result = INF;
    while (r < arr.size() * 2) {
        if (current == goal) {
            result = min(result, int(l + r - queue1.size()));
            current -= arr[l % arr.size()];
            l += 1;
            continue;
        }

        if (current > goal) {
            current -= arr[l % arr.size()];
            l += 1;
            continue;
        }

        if (current < goal) {
            current += arr[r % arr.size()];
            r += 1;
            continue;
        }
    }

    if (result == INF) {
        return -1;
    }
    return result;
}
