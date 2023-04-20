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
    vector<int> arr(n + 1);
    for (int i = 1; i <= n; ++i) {
        arr[i] = i;
    }

    vector<int> arrc(n + 1);
    while (m-- > 0) {
        int a, b, c;
        cin >> a >> b >> c;
        c = c - a;
        for (int i = a; i <= b; ++i) {
            int index = i + c;
            if (index > b) {
                index = index - b - 1 + a;
            }
            arrc[i] = arr[index];
        }
        for (int i = a; i <= b; ++i) {
            arr[i] = arrc[i];
        }
    }

    for (int i = 1; i <= n; ++i) {
        cout << arr[i] << " ";
    }
    cout << "\n";

    return 0;
}