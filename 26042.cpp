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
    queue<int> q;
    int result_max = 0;
    int result_back = 0;
    for (int i = 0; i < n; ++i) {
        int cmd;
        cin >> cmd;
        if (cmd == 1) {
            int a;
            cin >> a;
            q.push(a);
            if (result_max < q.size()) {
                result_max = q.size();
                result_back = q.back();
            } else if (result_max == q.size()) {
                result_back = min(result_back, q.back());
            }
        } else {
            q.pop();
        }
    }
    cout << result_max << " " << result_back << "\n";

    return 0;
}