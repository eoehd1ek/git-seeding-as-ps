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

    int tc;
    cin >> tc;
    for (int cutc = 1; cutc <= tc; ++cutc) {
        int n, m;
        cin >> n >> m;
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        sort(arr.rbegin(), arr.rend());

        vector<bool> visited(n);
        int result = 0;
        for (int i = 0; i < n; ++i) {
            if (visited[i]) continue;
            visited[i] = true;
            int left = m - arr[i];
            for (int j = i + 1; j < n; ++j) {
                if (visited[j]) continue;
                if (arr[j] > left) continue;
                visited[j] = true;
                break;
            }
            result += 1;
        }

        cout << "Case #" << cutc << ": " << result << "\n";
    }

    return 0;
}
