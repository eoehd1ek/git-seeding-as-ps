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
    vector<int> arr(n);
    int one = 0;
    int two = 0;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
        if (arr[i] % 2 == 1) {
            arr[i] -= 1;
            one += 1;
        }
        two += arr[i] / 2;
    }
    string result = "NO";
    two -= one;
    if (two >= 0 && (two * 2) % 3 == 0) {
        result = "YES";
    }
    cout << result << "\n";

    return 0;
}