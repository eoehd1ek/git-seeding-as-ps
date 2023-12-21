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

    while (m-- > 0) {
        char deli;
        int a, b;
        cin >> deli >> a >> deli >> b;

        int a_index = 0;
        int b_index = 0;
        for (int i = 0; i <= n; ++i) {
            if (arr[i] == a) a_index = i;
            if (arr[i] == b) b_index = i;
        }

        if (a_index < b_index) continue;
        arr.insert(arr.begin() + a_index + 1, arr[b_index]);
        arr.erase(arr.begin() + b_index);
    }

    for (int i = 1; i < arr.size(); ++i) {
        cout << "T" << arr[i] << " ";
    }
    cout << "\n";

    return 0;
}