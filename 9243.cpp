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
    string a, b;
    cin >> a >> b;

    n %= 2;
    bool is_succeeded = true;
    if (n == 0) {
        for (int i = 0; i < a.size(); ++i) {
            if (a[i] != b[i]) {
                is_succeeded = false;
            }
        }
    } else if (n == 1) {
        for (int i = 0; i < a.size(); ++i) {
            if (a[i] == b[i]) {
                is_succeeded = false;
            }
        }
    }
    if (is_succeeded) {
        cout << "Deletion succeeded";
    } else {
        cout << "Deletion failed";
    }
    cout << "\n";

    return 0;
}