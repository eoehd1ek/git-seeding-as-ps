#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int calc(int start, const set<int>& first, const set<int>& second, const set<int>& order) {
    bool prev_a = false;
    bool prev_b = false;
    if (start == 1) {
        prev_a = true;
    } else {
        prev_b = true;
    }

    int result = 0;
    for (int x : order) {
        if (first.find(x) != first.end() && second.find(x) != second.end()) {
            // 둘 다 가능한 경우 이전 방식 사용.
        } else if (first.find(x) != first.end()) {
            // 첫 번째만 가능한 경우, 이전 방식 불가능한 경우 증가
            if (!prev_a) {
                result += 1;
            }
            prev_a = true;
            prev_b = false;
        } else if (second.find(x) != second.end()) {
            // 두 번째만 가능한 경우, 이전 방식 불가능한 경우 증가
            if (!prev_b) {
                result += 1;
            }
            prev_a = false;
            prev_b = true;
        }
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, a, b;
    cin >> n >> a >> b;

    set<int> order;
    set<int> first;
    for (int i = 0; i < a; ++i) {
        int x;
        cin >> x;
        first.insert(x);
        order.insert(x);
    }

    set<int> second;
    for (int i = 0; i < b; ++i) {
        int x;
        cin >> x;
        second.insert(x);
        order.insert(x);
    }

    int result = INF;
    int front = *order.begin();
    if (first.find(front) != first.end()) {
        result = min(result, calc(1, first, second, order));
    }
    if (second.find(front) != second.end()) {
        result = min(result, calc(2, first, second, order));
    }
    cout << result << "\n";

    return 0;
}
