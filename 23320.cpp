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
    vector<int> score(101);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
        score[arr[i]] += 1;
    }

    int a, b;
    cin >> a >> b;
    int first = round(n * (a / 100.));
    int second = 0;
    for (int i = 0; i < n; ++i) {
        if (arr[i] >= b) {
            second += 1;
        }
    }

    cout << first << " " << second << "\n";

    return 0;
}