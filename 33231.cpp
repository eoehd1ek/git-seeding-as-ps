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

    // -->
    vector<int> first(n);
    for (int i = n - 1; i >= 0; --i) {
        cin >> first[i];
    }

    // <--
    vector<int> second(m);
    for (int i = 0; i < m; ++i) {
        cin >> second[i];
    }

    int i = 0;
    int j = 0;
    while (i < n && j < m) {
        int a = first[i];
        int b = second[j];

        if (a > b) {
            // 왼쪽 우승
            int dead = (b * b + a - 1) / a;
            int next_a = a - dead;
            first[i] = next_a;
            j += 1;
        } else if (a < b) {
            // 오른쪽 우승
            int dead = (a * a + b - 1) / b;
            int next_b = b - dead;
            second[j] = next_b;
            i += 1;
        } else {
            i += 1;
            j += 1;
        }
    }

    if (i >= n && j >= m) {
        cout << "stalemate\n";
    } else if (i >= n) {
        int result = 0;
        for (int k = j; k < m; ++k) {
            result += second[k];
        }
        cout << "owls" << "\n";
        cout << result << "\n";
    } else {
        int result = 0;
        for (int k = i; k < n; ++k) {
            result += first[k];
        }
        cout << "coatis" << "\n";
        cout << result << "\n";
    }

    return 0;
}
