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
    vector<int> type(n);
    for (int i = 0; i < n; ++i) {
        cin >> type[i];
    }

    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    queue<int> q;
    for (int i = n - 1; i >= 0; --i) {
        if (type[i]) continue;
        q.push(arr[i]);
    }

    int m;
    cin >> m;
    while (m-- > 0) {
        int x;
        cin >> x;
        q.push(x);
        int result = q.front();
        q.pop();
        cout << result << " ";
    }
    cout << "\n";

    return 0;
}