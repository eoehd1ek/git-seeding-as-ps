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
    vector<string> str = {"😎", "🦵", "💪"};
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        if (s.find("rest") != string::npos) {
            arr[i] = 0;
        } else if (s.find("leg") != string::npos) {
            arr[i] = 1;
        } else {
            arr[i] = 2;
        }
    }

    cout << "1 ";
    for (int i = 0; i < 31; ++i) {
        if (i % 7 == 0 && i != 0) {
            cout << "\n" << (i / 7) + 1 << " ";
        }
        cout << str[arr[i % n]];
    }

    return 0;
}
