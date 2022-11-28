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

    int l, n, rf, rb;
    cin >> l >> n >> rf >> rb;

    // {position, tast}
    vector<pair<int, int>> arr(n);
    priority_queue<pair<int, int>> q;
    for (int i = 0; i < n; i++) {
        cin >> arr[i].first >> arr[i].second;
        q.push(arr[i]);
    }

    ll position = 0;
    ll result = 0;
    ll john = 0;
    ll bessie = 0;
    while (!q.empty()) {
        int current = q.top().second;
        int tast = q.top().first;
        q.pop();

        if (position > current) continue;

        ll distance = current - position;
        position = current;
        john += distance * rf;
        bessie += distance * rb;

        // 식사할 수 있는 시간
        ll diff_time = john - bessie;
        result += tast * diff_time;
        bessie = john;
    }

    cout << result << "\n";

    return 0;
}