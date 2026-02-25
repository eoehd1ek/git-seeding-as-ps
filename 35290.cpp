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

    vector<bool> arr(11);
    arr[1] = false;
    arr[2] = true;

    arr[3] = false;
    arr[4] = false;

    arr[5] = false;
    arr[6] = true;
    arr[7] = true;
    arr[8] = true;

    arr[9] = false;
    arr[10] = false;

    int n;
    cin >> n;

    if (arr[n]) {
        cout << "Think before submission" << "\n";
    } else {
        cout << "Solve harder problems" << "\n";
    }

    return 0;
}
