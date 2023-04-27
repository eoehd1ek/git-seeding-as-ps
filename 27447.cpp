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
    priority_queue<int, vector<int>, greater<int>> serving;
    priority_queue<int, vector<int>, greater<int>> able;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        serving.push(x);
        able.push(x - m);
    }

    int cup = 0;
    int coffee = 0;
    bool is_able = true;
    const int LIMIT = 1000001;
    for (int i = 0; i < LIMIT; ++i) {
        if (serving.top() == i) {
            coffee -= 1;
            serving.pop();
            if (coffee < 0) {
                is_able = false;
                break;
            }
        } else if (able.top() <= i && cup > 0) {
            cup -= 1;
            coffee += 1;
            able.pop();
        } else {
            cup += 1;
        }
    }

    if (is_able) {
        cout << "success";
    } else {
        cout << "fail";
    }
    cout << "\n";

    return 0;
}