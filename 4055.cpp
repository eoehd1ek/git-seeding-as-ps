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

    for (int cutc = 1;; ++cutc) {
        int n;
        cin >> n;
        if (!n) break;

        vector<pair<int, int>> arr(n);
        for (int i = 0; i < n; ++i) {
            int a, b;
            cin >> a >> b;
            arr[i] = {a * 10, b * 10};
        }
        sort(arr.begin(), arr.end());

        int result = 0;
        int arr_index = 0;
        priority_queue<int, vector<int>, greater<int>> q;
        for (int time = 8 * 10; time <= 24 * 10; time += 5) {
            while (arr_index < n && arr[arr_index].first <= time) {
                q.push(arr[arr_index].second);
                arr_index += 1;
            }

            while (!q.empty() && q.top() <= time) {
                q.pop();
            }

            if (q.empty()) continue;
            q.pop();
            result += 1;
        }
        cout << "On day " << cutc << " Emma can attend as many as " << result << " parties." << "\n";
    }

    return 0;
}
