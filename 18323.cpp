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
    vector<int> arr(n);
    for (int i = 0; i < n - 1; ++i) {
        cin >> arr[i];
    }

    vector<int> result(n);
    for (int start = 1; start <= n; ++start) {
        vector<bool> visited(n + 1);
        visited[start] = true;
        result[0] = start;

        int prev = start;
        bool is_able = true;
        for (int i = 1; i < n; ++i) {
            int next = arr[i - 1] - prev;
            if (next <= 0 || next > n || visited[next]) {
                is_able = false;
                break;
            }
            visited[next] = true;
            result[i] = next;
            prev = next;
        }
        if (is_able) break;
    }

    for (int i = 0; i < n; ++i) {
        cout << result[i] << " ";
    }
    cout << "\n";

    return 0;
}