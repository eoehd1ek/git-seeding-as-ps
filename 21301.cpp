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

    const int n = 10;
    vector<double> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    double sum = accumulate(arr.begin(), arr.end(), 0.0);
    double avg = sum / n;
    double top = 0;
    for (int i = 0; i < n; ++i) {
        top += pow(arr[i] - avg, 2);
    }
    double s = sqrt(top / (n - 1));
    string result = "COMFY";
    if (s > 1.) {
        result = "NOT COMFY";
    }
    cout << result << "\n";

    return 0;
}