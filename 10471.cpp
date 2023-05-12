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

    int w, p;
    cin >> w >> p;
    vector<int> arr(p + 2);
    for (int i = 0; i < p; ++i) {
        cin >> arr[i];
    }
    arr[p] = 0;
    arr[p + 1] = w;
    sort(arr.begin(), arr.end());
    vector<bool> is_able(w + 1);
    for (int i = 0; i < arr.size(); ++i) {
        for (int j = i + 1; j < arr.size(); ++j) {
            is_able[arr[j] - arr[i]] = true;
        }
    }

    for (int i = 1; i <= w; ++i) {
        if (is_able[i]) {
            cout << i << " ";
        }
    }
    cout << "\n";

    return 0;
}