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

    string s;
    cin >> s;
    vector<int> arr(s.size(), INF);
    queue<int> q;
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] == '1') {
            q.push(i);
            arr[i] = 0;
        }
    }

    int result = 0;
    while (!q.empty()) {
        int current = q.front();
        q.pop();

        int prev = current - 1;
        int next = current + 1;
        if (prev >= 0) {
            if (arr[prev] > arr[current] + 1) {
                arr[prev] = arr[current] + 1;
                result = max(result, arr[prev]);
                q.push(prev);
            }
        }
        if (next < s.size()) {
            if (arr[next] > arr[current] + 1) {
                arr[next] = arr[current] + 1;
                result = max(result, arr[next]);
                q.push(next);
            }
        }
    }
    cout << result << "\n";

    return 0;
}