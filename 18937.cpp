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
    int total = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        total ^= (x - 2);
    }

    string start;
    cin >> start;
    vector<string> name = {"Whiteking", "Blackking"};
    if (start == "Blackking") swap(name[0], name[1]);

    if (total == 0) {
        cout << name[1];
    } else {
        cout << name[0];
    }
    cout << "\n";

    return 0;
}