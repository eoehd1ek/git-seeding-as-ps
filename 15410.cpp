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

    // https://www.acmicpc.net/problem/15410
    // 최대 1회 매칭된 경우로 계산해서 가장 많이 일치한 비밀 시간을 찾기
    // 1-1 했으면 1-2는 못함, 앞쪽 1이 두 번 사용되었으니까

    int n, m;
    cin >> n >> m;
    vector<int> first(n);
    vector<int> second(m);
    for (int i = 0; i < n; ++i) {
        cin >> first[i];
    }
    for (int i = 0; i < m; ++i) {
        cin >> second[i];
    }

    map<int, int> mp;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            int diff = second[j] - first[i];
            if (diff < 0) continue;
            mp[diff] += 1;
        }
    }

    int result = 0;
    int result_cnt = 0;
    for (auto it : mp) {
        if (result_cnt < it.second) {
            result = it.first;
            result_cnt = it.second;
        }
    }
    cout << result << "\n";

    return 0;
}