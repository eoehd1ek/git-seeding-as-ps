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

    if (n == m) {
        // 크기가 같으면 대각선으로 한칸 돌려서
        int result = (n - 2) * (n - 2) + 1;
        cout << result << "\n";

    } else {
        // 크기가 다르면 작은 쪽에서 최대한 크게
        int min_size = min(n, m);
        int result = (min_size - 1) * (min_size - 1);
        cout << result << "\n";
    }

    return 0;
}
