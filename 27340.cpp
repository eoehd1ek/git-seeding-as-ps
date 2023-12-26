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
    vector<int> arr(m);
    priority_queue<int> q;
    bool is_able = (n >= m);
    for (int i = 0; i < m; ++i) {
        cin >> arr[i];
        arr[i] -= 4;
        if (arr[i] < 0) is_able = false;
        q.push(arr[i]);
    }

    int left = n - m;
    while (left-- > 0) {
        int top = q.top();
        q.pop();
        top -= 4;
        if (top < 0) is_able = false;
        q.push(top);
    }

    string result = "DA";
    if (!is_able) {
        result = "NE";
    }
    cout << result << "\n";

    return 0;
}