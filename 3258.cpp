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

    int n, z, m;
    cin >> n >> z >> m;

    set<int> block;
    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;
        block.insert(x - 1);
    }

    int result = INF;
    for (int k = 1; k <= n * 2; ++k) {
        int current = 0;
        bool able = true;
        vector<bool> visited(n);
        while (current != z - 1) {
            current = (current + k) % n;
            if (block.find(current) != block.end()) {
                able = false;
                break;
            }

            if (visited[current]) {
                able = false;
                break;
            }
            visited[current] = true;
        }

        if (able) {
            result = k;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}
