#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct compare {
    bool operator()(const int a, const int b) {
        if (a % 10 == 0 && b % 10 == 0) return a > b;
        if (a % 10 == 0) return false;
        if (b % 10 == 0) return true;
        return a > b;
    }
};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    priority_queue<int, vector<int>, compare> pq;
    int result = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (x == 10) {
            result += 1;
            continue;
        } else if (x < 10) {
            continue;
        }
        pq.push(x);
    }

    for (int i = 0; i < m && !pq.empty(); ++i) {
        int top = pq.top();
        pq.pop();

        int after = top - 10;
        result += 1;

        if (after == 10) {
            result += 1;
            continue;
        } else if (after < 10) {
            continue;
        }
        pq.push(after);
    }
    cout << result << "\n";

    return 0;
}
