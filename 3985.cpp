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

    int l;
    cin >> l;
    int n;
    cin >> n;
    int predicion_max = 0;
    int predicion = 0;
    int real_max = 0;
    int real = 0;
    vector<bool> arr(l + 1);
    for (int i = 1; i <= n; ++i) {
        int a, b;
        cin >> a >> b;
        int pre_value = b - a + 1;
        if (pre_value > predicion_max) {
            predicion_max = pre_value;
            predicion = i;
        }
        int current = 0;
        for (int j = a; j <= b; ++j) {
            current += !arr[j];
            arr[j] = true;
        }
        if (current > real_max) {
            real_max = current;
            real = i;
        }
    }

    cout << predicion << "\n"
         << real << "\n";

    return 0;
}