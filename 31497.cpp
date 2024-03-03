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
    vector<string> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    for (int i = 0; i < n; ++i) {
        cout << "? " << arr[i] << endl;
        int first;
        cin >> first;
        if (first == 1) {
            cout << "! " << arr[i] << endl;
            break;
        }

        cout << "? " << arr[i] << endl;
        int second;
        cin >> second;
        if (second == 1) {
            cout << "! " << arr[i] << endl;
            break;
        }
    }

    return 0;
}