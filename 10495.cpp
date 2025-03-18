#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    while (cin >> n) {
        vector<int> arr(n);
        vector<bool> visited(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());

        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                int g = gcd(arr[i], arr[j]);
                if (g == 1) continue;
                visited[i] = visited[j] = true;
            }
        }

        int result = 0;
        for (int i = n - 1; i >= 0; --i) {
            if (visited[i]) continue;
            result = arr[i];
            break;
        }
        cout << result << "\n";
    }

    return 0;
}