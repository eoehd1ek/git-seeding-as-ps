#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_digit(int n) {
    return to_string(n).size();
}
int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int a, b;
    while (cin >> a >> b) {
        vector<int> visited(b);

        int i = 0;
        while (true) {
            if (visited[i]) {
                break;
            }
            visited[i] += 1;
            int next = (i + a) % b;
            i = next;
        }

        bool is_good = true;
        for (int i : visited) {
            if (i == 0) {
                is_good = false;
                break;
            }
        }

        for (int i = 0; i < 10 - get_digit(a); ++i) {
            cout << " ";
        }
        cout << a;
        for (int i = 0; i < 10 - get_digit(b); ++i) {
            cout << " ";
        }
        cout << b;
        cout << " ";
        if (is_good) {
            cout << "Good Choice";
        } else {
            cout << "Bad Choice";
        }
        cout << "\n\n";
    }

    return 0;
}