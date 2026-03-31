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
    vector<vector<int>> arr(3);
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        int q = x % 3;
        arr[q].push_back(x);
    }

    // 1과 2 사이에 0이 있어야 함.
    // 0은 1+2보다 1개 더 많을 수 있음.
    if (arr[0].size() > arr[1].size() + arr[2].size() + 1) {
        cout << "-1\n";
        return 0;
    }

    if (arr[0].size() == 0 && arr[1].size() > 0 && arr[2].size() > 0) {
        cout << "-1\n";
        return 0;
    }

    deque<int> result;
    while (!arr[1].empty()) {
        if (!arr[0].empty()) {
            result.push_front(arr[0].back());
            arr[0].pop_back();
        }
        result.push_front(arr[1].back());
        arr[1].pop_back();
    }
    if (!arr[0].empty()) {
        result.push_front(arr[0].back());
        arr[0].pop_back();
    }
    while (!arr[2].empty()) {
        result.push_back(arr[2].back());
        arr[2].pop_back();

        if (!arr[0].empty()) {
            result.push_back(arr[0].back());
            arr[0].pop_back();
        }
    }

    for (int i : result) {
        cout << i << " ";
    }
    cout << "\n";

    return 0;
}
