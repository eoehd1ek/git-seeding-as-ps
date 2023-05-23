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
    while (tc-- > 0) {
        int n;
        cin >> n;
        priority_queue<int, vector<int>, greater<int>> start_q;
        priority_queue<int, vector<int>, greater<int>> end_q;

        for (int i = 0; i < n; ++i) {
            char c;
            int a, b;
            cin >> c >> a >> b;
            start_q.push(a);
            end_q.push(b);
        }

        string result;
        int current_led = 0;
        for (int i = 0; !end_q.empty(); ++i) {
            while (!start_q.empty() && start_q.top() == i) {
                start_q.pop();
                current_led += 1;
            }
            while (!end_q.empty() && end_q.top() == i) {
                end_q.pop();
                current_led -= 1;
            }
            if (current_led == 0) continue;
            result += (char)current_led + 64;
        }
        cout << result << "\n";
    }

    return 0;
}