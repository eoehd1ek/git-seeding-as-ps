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
    vector<int> arr(1001);
    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        for (int j = a; j <= b; ++j) {
            arr[j] += 1;
        }
    }

    string result = "edward is right";
    for (int i = 0; i < 1001; ++i) {
        if (arr[i] == n) {
            result = "gunilla has a point";
            break;
        }
    }
    cout << result << "\n";

    return 0;
}