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
    cin.ignore();
    while (tc-- > 0) {
        int n;
        cin >> n;
        const int M = 6;
        vector<int> arr(M);
        for (int i = 0; i < M; ++i) {
            cin >> arr[i];
        }

        int current = 0;
        int result = 0;
        for (int i = 0; current != n; i = (i + 1) % M) {
            int next = current + arr[i];
            if (next > n) continue;

            result += next;
            current = next;
        }
        cout << result << "\n";
    }

    return 0;
}