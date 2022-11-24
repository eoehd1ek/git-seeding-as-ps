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

    const int INCORRECT_PENALTIE = 20;
    const int n = 11;
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i].first >> arr[i].second;
    }

    // 풀이 시간이 짧은 순서로 정렬
    sort(arr.begin(), arr.end());

    int result = 0;
    int time = 0;
    for (int i = 0; i < n; i++) {
        // 경과 시간 계산
        time += arr[i].first;
        // 경과 시간 패널티 추가
        result += time;
        // 오답 패널티 추가
        result += INCORRECT_PENALTIE * arr[i].second;
    }

    cout << result << "\n";

    return 0;
}