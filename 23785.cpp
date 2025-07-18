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

    int n;
    cin >> n;
    if (n == 1) {
        cout << "0\n";
        return 0;
    }

    int result = 0;
    vector<int> first = {0, 1, 2, 6, 24, 120, 720, 5040, 40320, 362880};
    vector<int> arr(10);

    for (int i = 9; i >= 1; --i) {
        arr[i] = (n / first[i]);
        n %= first[i];
    }

    for (int i = 1; i <= 9; ++i) {
        for (int j = 0; j < arr[i]; ++j) {
            cout << i;
        }
    }

    return 0;
}
