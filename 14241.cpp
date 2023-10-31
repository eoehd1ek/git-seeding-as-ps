#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    priority_queue<ll> q;
    for (int i = 0; i < n; ++i) {
        ll x;
        cin >> x;
        q.push(x);
    }

    ll result = 0;
    while (q.size() > 1) {
        ll first = q.top();
        q.pop();
        ll second = q.top();
        q.pop();
        ll add = first + second;
        ll mul = first * second;
        result += mul;
        q.push(add);
    }
    cout << result << "\n";

    return 0;
}