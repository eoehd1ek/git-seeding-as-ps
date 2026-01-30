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
    vector<ll> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    sort(arr.rbegin(), arr.rend());
    double re_a = 0;
    double re_b = 0;
    double total = accumulate(arr.begin(), arr.end(), 0LL);
    double sum = 0;
    for (int i = 1; i <= n; ++i) {
        double candi_a = (double)i / n;
        sum += arr[i - 1];
        double candi_b = sum / total;

        if (re_b - re_a < candi_b - candi_a) {
            re_a = candi_a;
            re_b = candi_b;
        }
    }

    cout << fixed << setprecision(3) << re_a * 100 << "\n"
         << re_b * 100 << "\n";

    return 0;
}
