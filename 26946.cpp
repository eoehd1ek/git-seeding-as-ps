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

    int n, d;
    cin >> n >> d;

    vector<bool> arr(n + 1);
    queue<int> q;
    for (int i = 0; i < 3; ++i) {
        int x;
        cin >> x;
        arr[x] = true;
        q.push(x);
    }

    for (int i = 0; i < d; ++i) {
        int cnt = q.size();

        for (int j = 0; j < cnt; ++j) {
            int x = q.front();
            q.pop();

            int a = x - 1;
            int b = x + 1;

            if (a >= 1 && arr[a] == false) {
                arr[a] = true;
                q.push(a);
            }

            if (b <= n && arr[b] == false) {
                arr[b] = true;
                q.push(b);
            }
        }
    }

    int result = accumulate(arr.begin(), arr.end(), 0);
    cout << result << "\n";

    return 0;
}
