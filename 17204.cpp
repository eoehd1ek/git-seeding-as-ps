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

    int n, k;
    cin >> n >> k;
    vector<int> arr(n + 1);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    vector<bool> visited(n + 1);
    int index = 0;
    int result = 0;
    bool is_find = false;
    while (!visited[index]) {
        visited[index] = true;
        index = arr[index];
        result += 1;
        if (index == k) {
            is_find = true;
            break;
        }
    }
    if (is_find) {
        cout << result << "\n";
    } else {
        cout << -1 << "\n";
    }

    return 0;
}