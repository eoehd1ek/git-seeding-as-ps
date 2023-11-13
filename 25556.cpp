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
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    vector<bool> visited(n);
    int cnt = 0;
    for (int k = 0; k < 4; ++k) {
        int low = 0;
        for (int i = 0; i < n; ++i) {
            if (visited[i]) continue;
            if (low >= arr[i]) continue;
            low = arr[i];
            cnt += 1;
            visited[i] = true;
        }
    }

    string result = "NO";
    if (cnt == n) {
        result = "YES";
    }
    cout << result << "\n";

    return 0;
}
