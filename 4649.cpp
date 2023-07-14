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

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        string s;
        cin >> s;

        int result = 0;
        map<char, bool> visited;
        map<char, bool> used;
        for (char c : s) {
            if (!visited[c]) {
                visited[c] = true;
                if (n > 0) {
                    n -= 1;
                    used[c] = true;
                } else {
                    result += 1;
                }
            } else {
                if (used[c]) {
                    n += 1;
                    used[c] = false;
                }
            }
        }

        if (result == 0) {
            cout << "All customers tanned successfully.";
        } else {
            cout << result << " customer(s) walked away.";
        }
        cout << "\n";
    }

    return 0;
}