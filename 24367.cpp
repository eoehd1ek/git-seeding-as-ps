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

    int n, m;
    cin >> n >> m;
    vector<int> arr(4);
    for (int i = 0; i < 4; ++i) {
        cin >> arr[i];
    }

    sort(arr.rbegin(), arr.rend());

    int result = 0;
    vector<bool> visited(4);
    for (int i = 0; i < 4; ++i) {
        int cnt = 0;
        int sum = 0;
        for (int j = i; j < 4; ++j) {
            if (visited[j]) continue;

            if (sum + arr[j] <= m && cnt + 1 <= n) {
                sum += arr[j];
                cnt += 1;
                visited[j] = true;
            }
        }

        result += (cnt >= 1);
    }
    cout << result << "\n";

    return 0;
}
