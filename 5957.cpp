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
    vector<stack<int>> arr(4);
    for (int i = n; i > 0; --i) {
        arr[0].push(i);
    }

    while (arr[2].size() != n) {
        int a, b;
        cin >> a >> b;

        if (a == 1) {
            for (int i = 0; i < b && !arr[0].empty(); ++i) {
                arr[1].push(arr[0].top());
                arr[0].pop();
            }
        } else {
            for (int i = 0; i < b && !arr[1].empty(); ++i) {
                arr[2].push(arr[1].top());
                arr[1].pop();
            }
        }
    }

    while (!arr[2].empty()) {
        cout << arr[2].top() << "\n";
        arr[2].pop();
    }

    return 0;
}