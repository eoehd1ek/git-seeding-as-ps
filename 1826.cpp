#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool compare(const pair<ll, ll>& a, const pair<ll, ll>& b) {
    if (a.first != b.first) {
        return a.first < b.first;
    }
    return a.second > b.second;
}

struct op {
    bool operator()(const pair<ll, ll>& a, const pair<ll, ll>& b) {
        return a.second < b.second;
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

    int n;
    cin >> n;
    vector<pair<ll, ll>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }
    sort(arr.begin(), arr.end(), compare);

    ll goal, current;
    cin >> goal >> current;
    ll result = 0;
    ll index = 0;
    ll prev = -1;
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, op> q;
    while (index < n && current < goal) {
        if (prev == current) break;
        for (; (index < n) && (arr[index].first <= current); ++index) {
            q.push(arr[index]);
        }

        prev = current;
        if (q.empty()) continue;
        current += q.top().second;
        q.pop();
        result += 1;
    }

    if (current >= goal) {
        cout << result;
    } else {
        cout << -1;
    }
    cout << "\n";

    return 0;
}