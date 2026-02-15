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
    map<int, int> mp;
    string result = "Yes";
    for (int i = 0; i < n * 2; ++i) {
        int x;
        cin >> x;
        mp[x] += 1;
        if (mp[x] >= 3) {
            result = "No";
            break;
        }
    }
    cout << result << "\n";

    return 0;
}
