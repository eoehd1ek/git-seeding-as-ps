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
    vector<double> arr(n);
    double sum = 0;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
        sum += arr[i];
    }

    double measure = sum / n;
    sort(arr.begin(), arr.end());
    double middle = arr[n / 2];
    if (n % 2 == 0) {
        middle += arr[n / 2 - 1];
        middle /= 2;
    }

    cout.precision(6);
    cout << fixed;
    cout << measure << "\n"
         << middle << "\n";

    return 0;
}